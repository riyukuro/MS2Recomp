// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The web service client: the CSoapClient singleton and its
// requests (game ranking, mentee search, UGC upload), the answer type CSoapResult and the zlib / xor helpers of the
// answer bytes.
// MS2-UNIT: client\ms2\soapclient.cpp
// MS2-RANGE: 0x14176fbb0-0x141773630 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?Clear@CComVariant@ATL@@QEAAJXZ 0x141772a70 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCUgcUploadCtrl@@@@V?$CElementTraits@V?$MS2Ptr@VCUgcUploadCtrl@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCUgcUploadCtrl@@@@_K@Z 0x141773200 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\soapclient.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include <atlcomtime.h>
#include <comdef.h>
#include <comutil.h>
#pragma comment(lib, "comsuppw.lib")   // _com_util::ConvertBSTRToString (FUN_14274bfd0)
#include <stdio.h>
#include <stdlib.h>

#include "soapclient.h"
#include "ugchttpclient.h"
#include "gamerankingcli.h"
#include "ms2/client/ms2/menteesearch.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/csoapclient.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/cugcuploadctrl.h"
#include "ms2/placeholder/exception.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/zlib125.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- out-of-unit callees and data (bound to the exe by their FUN_<va> / DAT_<va> names) ----

#ifndef MS2_GMS2
extern unsigned char DAT_1439f8630[16];             // the xor key of the answer bytes
extern int DAT_1439f8640;                           // its length
#endif  // !MS2_GMS2
extern char DAT_142f6301c[];                        // "," the field separator of the upload answer

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
CLogString* GetLogString();
template <class T> void Unk_FileLog(class CLogString*, int, int, const wchar_t*, const T&);   // 0x1403a1280 for T = const char*
int GetRegion();                                // the server kind
CString FUN_140188f50(const char* psz, int n);
CString ToCString(const char* psz, int n);
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
unsigned char* InflateBuffer(const char* pSource, int nSourceSize, int* pnOut);


#ifdef MS2_GMS2
// The split with its body: the image keeps the fields of the answer in registers after the call.
inline void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep)
{
    int nPos = 0;
    CString strTok = str.Tokenize(pszSep, nPos);
    while (!strTok.IsEmpty())
    {
        pOut->Add(CString(strTok));
        strTok = str.Tokenize(pszSep, nPos);
    }
}
// VariantToString holds the steps of IntToString itself for the small numbers.
static __forceinline CString Unk_IntToStringHere(int nValue)
{
    CString strText;
    char szBuf[16];
    _itoa(nValue, szBuf, 10);
    strText = szBuf;
    return strText;
}
// the text of an exception is copied in place here
inline CString Exception::GetText() { return m_message; }
#endif  // MS2_GMS2
// ---- CSoapClient ----

// @0x14176fbb0
CSoapClient::CSoapClient()
    : m_queue(10)
{
    m_nMode = 1;
}

// @0x14176fc60
CSoapClient::~CSoapClient()
{
}

// @0x14176fcf0
void CSoapClient::FUN_14176fcf0(CString strPath, int nMode)
{
    int nLength = strPath.GetLength() - 5;
    if (nMode == 2)
    {
        m_nMode = 2;
        nLength = strPath.GetLength() - 0xc;
        m_strPath = strPath.Mid(0, nLength);
    }
    else
    {
        m_nMode = 1;
        m_strPath = "";
    }
}

// @0x14176fde0
CString CSoapClient::GetError()
{
    return m_strError;
}

// @0x14176fe30
void CSoapClient::SetError(CString strError)
{
    m_strError = strError;
    const char* pszError = strError;
    Unk_FileLog<const char*>(GetLogString(), 1, 0x13, L"[E] soap : {0}", pszError);
}

// Sends the upload and its image (the blueprint case) of the current UGC manager upload, file by file.
// Every failure is caught here and reported to the UGC manager as the error code (3 for a COM error).
// @0x14176feb0
int CSoapClient::UploadPendingUgc()
{
    MS2Ptr<CUgcUploadCtrl> spCtrl(0);
    ATL::CAtlArray<MS2Ptr<CUgcUploadCtrl> > arrUploads;
    int nError = 1;
    CString strResult("");
    CFileException exFile(0, -1, 0);
    unsigned char* pBuffer = 0;
    unsigned char* pBuffer2 = 0;

    try
    {
        spCtrl = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
        if (spCtrl == 0)
            throw Exception(CString("pUgcUploadCtrl"), 0xd);
#ifndef MS2_GMS2
        if (spCtrl->GetImage().get())
            arrUploads.Add(spCtrl->GetImage());
        arrUploads.Add(spCtrl);
#else   // MS2_GMS2
        // The global client sends the file itself first, then its image.
        arrUploads.Add(spCtrl);
        if (spCtrl->GetImage().get())
            arrUploads.Add(spCtrl->GetImage());
#endif  // !MS2_GMS2
        for (size_t i = 0; i < arrUploads.GetCount(); ++i)
        {
            MS2Ptr<CUgcUploadCtrl> spUpload = arrUploads[i];
            CStringW strPath = spUpload->GetResult();
            if (strPath.GetLength() == 0)
                throw Exception(CString("UploadFilePath"), 0xf);
            CStringW strMode(L"rb");
            FILE* pFile = _wfopen(strPath, strMode);
            if (pFile == 0)
                throw Exception(CString("file.Open"));
            fseek(pFile, 0, SEEK_END);
            long nSize = ftell(pFile);
            if (nSize == 0 || nSize >= 0x100000)
                throw Exception(CString("UploadFilePath"), 0xd2);
            fseek(pFile, 0, SEEK_SET);
            pBuffer = new unsigned char[nSize];
            fread(pBuffer, 1, nSize, pFile);
            MS2Ptr<CSoapResult> spResult(0);
            if (m_nMode == 2)
                spResult = UploadUgcFile(spUpload, nSize, pBuffer);
            else
                throw Exception(CString("NoUploadWithSoap"), 1);
            strResult = spResult->m_strText;
            fclose(pFile);
            DeleteFileW(strPath);
            if (pBuffer != 0)
            {
                delete[] pBuffer;
                pBuffer = 0;
            }
        }
        nError = 0;
    }
    catch (_com_error& e)
    {
        CString strError(e.ErrorMessage());
        SetError(strError);
        nError = 3;
    }
    catch (Exception& e)
    {
        nError = e.GetCode();
        CString strError;
        strError.Format("[E] UgcUpload : msg = %s, err = %d", (const char*)e.GetText(), nError);
        SetError(strError);
    }
    catch (CFileException* e)
    {
        e->Delete();
    }
    if (pBuffer != 0)
        delete[] pBuffer;
    if (pBuffer2 != 0)
        delete[] pBuffer2;
    TSingleton<CUgcManager>::GetInstance()->FUN_141882d80(spCtrl, nError, strResult);
    return nError;
}

// @0x141770670
MS2Ptr<CGameRankingWebResult> CSoapClient::RequestGameRanking(MS2Ptr<CGameRankingParam> spParam)
{
    MS2Ptr<CGameRankingWebResult> spResult(new CGameRankingWebResult);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3f) == 0)
    {
        spResult->m_result = 1;
        return spResult;
    }
    if (spParam == 0)
    {
        spResult->m_result = 0x1f;
        return spResult;
    }
#ifndef MS2_GMS2
    CByteBuffer buffer;
#else   // MS2_GMS2
    CByteBuffer buffer(CByteBuffer::kInPlace);
#endif  // !MS2_GMS2
    buffer.WriteInt32(spParam->m_key.m_type);
    buffer.WriteInt32(spParam->m_24);
    buffer.WriteInt64(spParam->m_28);
    buffer.WriteInt64(spParam->m_30);
    buffer.WriteInt64(spParam->m_38);
    buffer.WriteInt32(spParam->m_key.m_sub);
    buffer.WriteInt32(spParam->m_key.m_date);
    int nLen = spParam->m_search.GetLength() * 2;
    buffer.WriteInt32(nLen);
    buffer.WriteBytes(spParam->m_search.GetBuffer(), nLen);
    int nTry = 0;
    int nError = 1;
    char* pBody = 0;
    int nBodySize = 0;
    while (1)
    {
        if (++nTry > 3)
            break;
        CUgcHttpClient http;
        http.Append(buffer);
        CString strUrl = Unk_SocketFormat("{0}{1}", m_strPath, "irrq.aspx");
        if (!http.Request(strUrl))
        {
            nError = 0xc;
            Sleep(500);
            continue;
        }
        nBodySize = http.Result();
        pBody = http.Body();
        nError = 0;
        break;
    }
    spResult->m_result = nError;
    if (nError == 0)
    {
        int nOut = 0;
        unsigned char* pData = InflateBuffer(pBody, nBodySize, &nOut);
        if (nOut == 0)
        {
            spResult->m_result = 0xc;
            return spResult;
        }
        spResult->m_buffer.WriteBytes(pData, nOut);
        spResult->m_buffer.SetOffset(0);
        if (pData != 0)
        {
            delete[] pData;
            pData = 0;
        }
    }
    return spResult;
}

// @0x141770be0
MS2Ptr<CMenteeSearchWebResult> CSoapClient::RequestMenteeSearch(MS2Ptr<CMenteeSearchParam> spParam)
{
    MS2Ptr<CMenteeSearchWebResult> spResult(new CMenteeSearchWebResult);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x91) == 0)
    {
        spResult->m_nResult = 1;
        return spResult;
    }
    if (spParam == 0)
    {
        spResult->m_nResult = 0x1f;
        return spResult;
    }
#ifndef MS2_GMS2
    CByteBuffer buffer;
#else   // MS2_GMS2
    CByteBuffer buffer(CByteBuffer::kInPlace);
#endif  // !MS2_GMS2
    buffer.WriteInt32(spParam->m_nCharType);
    buffer.WriteInt64(spParam->m_nAccountId);
    buffer.WriteInt64(spParam->m_nCharacterId);
    buffer.WriteInt32(spParam->m_nOption30);
    buffer.WriteInt32(spParam->m_nOption34);
    int nTry = 0;
    int nError = 1;
    char* pBody = 0;
    int nBodySize = 0;
    while (1)
    {
        if (++nTry > 3)
            break;
        CUgcHttpClient http;
        http.Append(buffer);
        CString strUrl = Unk_SocketFormat("{0}{1}", m_strPath, "ruq.aspx");
        if (!http.Request(strUrl))
        {
            nError = 0xc;
            Sleep(500);
            continue;
        }
        nBodySize = http.Result();
        pBody = http.Body();
        nError = 0;
        break;
    }
    spResult->m_nResult = nError;
    if (nError == 0)
    {
        int nOut = 0;
        unsigned char* pData = InflateBuffer(pBody, nBodySize, &nOut);
        spResult->m_buffer.WriteBytes(pData, nOut);
        spResult->m_buffer.SetOffset(0);
        if (pData != 0)
        {
            delete[] pData;
            pData = 0;
        }
    }
    return spResult;
}

// @0x141771040
MS2Ptr<CSoapResult> CSoapClient::UploadUgcFile(MS2Ptr<CUgcUploadCtrl> spCtrl, int nSize, void* pData)
{
    if (spCtrl == 0)
        return MS2Ptr<CSoapResult>(new CSoapResult(0xd, ""));
#ifndef MS2_GMS2
    CByteBuffer buffer;
#else   // MS2_GMS2
    CByteBuffer buffer(CByteBuffer::kInPlace);
#endif  // !MS2_GMS2
    buffer.WriteInt32(spCtrl->m_user.m_nType);
    buffer.WriteInt32(spCtrl->m_nKind);
    buffer.WriteInt64(spCtrl->m_user.m_accountId);
    buffer.WriteInt64(spCtrl->m_user.m_characterId);
    buffer.WriteInt64(spCtrl->m_upload.m_uid);
    buffer.WriteInt64(spCtrl->FUN_1418a41a0());
    buffer.WriteInt64(nSize);
    buffer.WriteBytes(pData, nSize);
    int nCode = 0;
    CString strText("");
    int nTry = 0;
#ifndef MS2_GMS2
    int nMax = 3;
    if (GetRegion() == 3)
        nMax = 1;
    while (1)
    {
        if (++nTry > nMax)
            break;
#else   // MS2_GMS2
    while (1)
    {
        if (++nTry > 3)      // no single try for one region
            break;
#endif  // !MS2_GMS2
        CUgcHttpClient http;
        http.Append(buffer);
        CString strUrl = Unk_SocketFormat("{0}{1}", m_strPath, "urq.aspx");
        if (!http.Request(strUrl))
        {
            nCode = 5;
            Sleep(500);
            continue;
        }
        char* pBody = http.Body();
        CString strBody = FUN_140188f50(pBody, 0);
        ATL::CAtlArray<CString> arrFields;
#ifndef MS2_GMS2
        Unk_SplitA(const_cast<CStringA&>(strBody), (ATL::CAtlArray<CStringA>*)&(arrFields), DAT_142f6301c);
#else   // MS2_GMS2
        Unk_SplitImplA(strBody, &arrFields, DAT_142f6301c);
#endif  // !MS2_GMS2
        if (arrFields.GetCount() != 2)
        {
            nCode = 6;
            Sleep(500);
            continue;
        }
        nCode = atoi(arrFields[0]);
        strText = ToCString(arrFields[1], 0);
        break;
    }
    MS2Ptr<CSoapResult> spResult(new CSoapResult);
    spResult->m_nResult = nCode;
    spResult->m_strText = strText;
    return spResult;
}

// @0x141771600
CString CSoapClient::VariantToString(ATL::CComVariant vValue)
{
    CString strValue;
    switch (vValue.vt)
    {
    case VT_I2:
    case VT_UI1:
#ifndef MS2_GMS2
        strValue = IntToString(vValue.iVal);
#else   // MS2_GMS2
        strValue = Unk_IntToStringHere(vValue.iVal);
#endif  // !MS2_GMS2
        break;
    case VT_I4:
        strValue = IntToString(vValue.lVal);
        break;
    case VT_DECIMAL:
        if (vValue.decVal.sign != 0)
            vValue.decVal.Lo64 = -(__int64)vValue.decVal.Lo64;
        strValue = Int64ToString(vValue.decVal.Lo64);
        break;
    case VT_DATE:
    {
        ATL::COleDateTime dt(vValue);
        strValue = (LPCSTR)dt.Format("%Y-%m-%d %H:%M:%S");
        break;
    }
    case VT_BSTR:
    {
        char* pszText = _com_util::ConvertBSTRToString(vValue.bstrVal);
        strValue = pszText;
        delete[] pszText;
        break;
    }
    default:
        MS2_ASSERT_AT(0xe7, 0);
        break;
    }
    return strValue;
}

// @0x141771900
CString CSoapClient::IntToString(int nValue)
{
    CString strText;
    char szBuf[16];
    _itoa(nValue, szBuf, 10);
    strText = szBuf;
    return strText;
}

// @0x1417719b0
CString CSoapClient::Int64ToString(__int64 nValue)
{
    CString strText;
    char szBuf[24 /*GMS2 20*/];
    _i64toa(nValue, szBuf, 20);
    strText = szBuf;
    return strText;
}

// ---- the answer bytes ----

#ifndef MS2_GMS2
// Xors the bytes with the repeating key (the key length is made odd-ish by the remainder rule).
// @0x141771a60
void FUN_141771a60(char* pData, int nSize)
{
    int nHalf = DAT_1439f8640 / 2;
    int nRem = nSize % DAT_1439f8640;
    int nStep = 0;
    if (nRem < nHalf)
        nStep = DAT_1439f8640 - nRem;
    else
        nStep = nRem;
    int nKey = 0;
    int nIdx = 0;
    for (int i = 0; i < nSize; ++i)
    {
        nIdx = nKey % nStep;
        ((unsigned char*)pData)[i] ^= DAT_1439f8630[nIdx];
        ++nKey;
    }
}
#endif  // !MS2_GMS2

// zlib's zpipe inf() over a memory block: returns the new[]'d result (doubling from 1 MB) or 0.
// @0x141771b40
unsigned char* InflateBuffer(const char* pSource, int nSourceSize, int* pnOut)
{
    *pnOut = 0;
    int ret;
    z_stream strm;
    unsigned char in[0x20000];
    unsigned char out[0x30000];
    strm.zalloc = Z_NULL;
    strm.zfree = Z_NULL;
    strm.opaque = Z_NULL;
    strm.avail_in = 0;
    strm.next_in = Z_NULL;
    ret = inflateInit(&strm);
    if (ret != Z_OK)
        return 0;
    int nRead = 0;
    int nCapacity = 0x100000;
    unsigned char* pResult = new unsigned char[nCapacity];
    int nTotal = 0;
    do
    {
        if (nSourceSize - nRead >= 0x20000)
        {
            memcpy(in, pSource, 0x20000);
            strm.avail_in = 0x20000;
            nRead += 0x20000;
        }
        else
        {
            memcpy(in, pSource, nSourceSize - nRead);
            strm.avail_in = nSourceSize - nRead;
            nRead = nSourceSize;
        }
        if (strm.avail_in == 0)
            break;
        strm.next_in = in;
        do
        {
            strm.avail_out = 0x30000;
            strm.next_out = out;
            ret = inflate(&strm, Z_NO_FLUSH);
            if (ret == Z_STREAM_ERROR)
                return 0;
            switch (ret)
            {
            case Z_NEED_DICT:
                ret = Z_DATA_ERROR;
            case Z_DATA_ERROR:
            case Z_MEM_ERROR:
                inflateEnd(&strm);
                return 0;
            }
            unsigned have = 0x30000 - strm.avail_out;
            if (nCapacity <= (int)(nTotal + have))
            {
#ifndef MS2_GMS2
                nCapacity <<= 1;
                unsigned char* pNew = new unsigned char[nCapacity];
#else   // MS2_GMS2
                nCapacity *= 2;
                unsigned char* pNew = new unsigned char[nCapacity];
#endif  // !MS2_GMS2
                memcpy(pNew, pResult, nTotal);
                if (pResult != 0)
                {
                    delete[] pResult;
                    pResult = 0;
                }
                pResult = pNew;
            }
            memcpy(pResult + nTotal, out, have);
            nTotal += have;
        } while (strm.avail_out == 0);
    } while (ret != Z_STREAM_END);
    inflateEnd(&strm);
    if (ret == Z_STREAM_END)
    {
        *pnOut = nTotal;
        return pResult;
    }
    return 0;
}

// Swaps the two halves of the bytes.
// @0x141771e40
void SwapBufferHalves(char* pData, int nSize)
{
    int nHalf = nSize / 2;
    for (int i = 0; i < nHalf; ++i)
    {
        char c = pData[i];
        pData[i] = pData[nHalf + i];
        pData[nHalf + i] = c;
    }
}

// ---- CSoapResult ----

// @0x141772820
CSoapResult::CSoapResult(int nResult, const CString& strText)
{
    m_nResult = nResult;
    m_strText = strText;
}

// @0x1417728a0
CSoapResult::CSoapResult()
{
    m_nResult = 1;
    m_strText = "";
}

MS2_EMIT_CRT_MEMMOVE_S();
