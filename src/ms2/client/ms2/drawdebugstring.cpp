// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CDrawDebugString: one line of the in-game debug overlay
// (label + changing value, drawn twice: a black shadow one pixel down-right and the colored text). See cdrawdebugstring.h.
// MS2-UNIT: ?\drawdebugstring.cpp
// MS2-RANGE: 0x14118b420-0x14118c730 .text$mn
// MS2-PIN: ??_GCDrawDebugString@@UEAAPEAXI@Z 0x14118c3d0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\drawdebugstring.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/os.h"
#include <efd/Point3.h>

#include <string>

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline std::basic_string<char, std::char_traits<char>, std::allocator<char> >::assign/1:_Ptr
#endif  // MS2_GMS2
#include <new>
#include <NiRenderer.h>
#include <efd/StringUtilities.h>
#include "ms2/placeholder/cdrawdebugstring.h"
#include "ms2/commonfiles/crashmanager.h"
#include "ms2/ms2recover.h"

// ---- exe callees ----
#define DAT_143b01a60 (*(const NiPoint3*)&efd::Point3::ZERO)          // C3: was extern const NiPoint3 DAT_143b01a60
class CrashManagerCli;

#ifdef MS2_GMS2
class CCrashManager;
template<> class TSingleton<CrashManagerCli> { public: static CrashManagerCli* GetInstance() { return reinterpret_cast<CrashManagerCli*>(TSingleton<CCrashManager>::GetInstance()); } };   // as in crashmanagercli.h
#endif  // MS2_GMS2
CString ToCString(const char* psz, int nCodePage);                                  // narrows a string

inline CString Unk_DbgPrepend(char ch, const CString& str) { return ch + str; }

// @0x14118b420
CDrawDebugString::CDrawDebugString(const char* pcName, NiColorA kColor) : NiVisualTrackerBase(NiRect<float>(0, 5.0f, 400.0f, 0), false, pcName)
{
#ifndef MS2_GMS2
    m_pText = NiNew NiVisualTrackerBase::ScreenText(0x20, &m_kScreenTextures, kColor);
    m_pShadow = NiNew NiVisualTrackerBase::ScreenText(0x20, &m_kScreenTextures, efd::ColorA::BLACK);    // C3: was DAT_143a09680; implicit NiColorA(const efd::ColorA&) temp
#else   // MS2_GMS2
    auto fnTextures = [this]() { return &m_kScreenTextures; };
    m_pText = NiNew NiVisualTrackerBase::ScreenText(0x20, fnTextures(), kColor);
    m_pShadow = NiNew NiVisualTrackerBase::ScreenText(0x20, fnTextures(), efd::ColorA::BLACK);
#endif  // !MS2_GMS2
    m_pShadow->SetTextOrigin(1, 1);
    m_nValue = 0;
    *reinterpret_cast<efd::Point3*>(&m_kPoint) = *reinterpret_cast<const efd::Point3*>(&DAT_143b01a60);
}

// @0x14118b670
CDrawDebugString::~CDrawDebugString()
{
    if (m_pText)
    {
        delete m_pText;
        m_pText = 0;
    }
    if (m_pShadow)
    {
        delete m_pShadow;
        m_pShadow = 0;
    }
}

// @0x14118b780
void CDrawDebugString::Draw()
{
    if (m_bShow)
    {
        for (unsigned i = 0; i < m_kScreenTextures.GetSize(); ++i)
            m_kScreenTextures.GetAt(i)->RenderImmediate(NiRenderer::GetRenderer());
    }
}

// @0x14118b820
void CDrawDebugString::FUN_14118b820(int nValue, bool bForce, const char* pszSuffix)
{
    if (m_bShow || bForce)
    {
        if (m_nValue == nValue && !bForce)
            return;
        m_nValue = nValue;
        std::string strNum = FormatWithThousandsSeparator(nValue);
        if (pszSuffix != 0)
            efd::Sprintf(m_acName, 0xff, "%s %s%s", (const char*)m_strLabel, strNum.c_str(), pszSuffix);
        else
            efd::Sprintf(m_acName, 0xff, "%s %s", (const char*)m_strLabel, strNum.c_str());
        UpdateText();
    }
}

// @0x14118b9b0
void CDrawDebugString::FUN_14118b9b0(unsigned nValue, bool bForce, const char* pszSuffix)
{
    if (m_bShow || bForce)
    {
        if ((unsigned)m_nValue == nValue && !bForce)
            return;
        m_nValue = nValue;
        std::string strNum = FormatWithThousandsSeparator(nValue);
        if (pszSuffix != 0)
            efd::Sprintf(m_acName, 0xff, "%s %s%s", (const char*)m_strLabel, strNum.c_str(), pszSuffix);
        else
            efd::Sprintf(m_acName, 0xff, "%s %s", (const char*)m_strLabel, strNum.c_str());
        UpdateText();
    }
}

// @0x14118bb40
void CDrawDebugString::FUN_14118bb40(float fValue, bool bForce, const char* pszSuffix)
{
    if (m_bShow || bForce)
    {
        if (fValue == m_fValue && !bForce)
            return;
        m_fValue = fValue;
        if (pszSuffix != 0)
            efd::Sprintf(m_acName, 0xff, "%s %.2f%s", (const char*)m_strLabel, (double)fValue, pszSuffix);
        else
            efd::Sprintf(m_acName, 0xff, "%s %.2f", (const char*)m_strLabel, (double)fValue);
        UpdateText();
    }
}

// @0x14118bc70
void CDrawDebugString::FUN_14118bc70(bool bValue, bool bForce, const char* pszSuffix)
{
    if (m_bShow || bForce)
    {
        if (m_cValue == (unsigned char)bValue && !bForce)
            return;
        m_cValue = bValue;
        if (pszSuffix != 0)
        {
#ifndef MS2_GMS2
            const char* pszValue;
            if (bValue != 0)
                pszValue = "True";
            else
                pszValue = "False";
#else   // MS2_GMS2
            const char* pszValue = bValue ? "True" : "False";
#endif  // !MS2_GMS2
            efd::Sprintf(m_acName, 0xff, "%s %s%s", (const char*)m_strLabel, pszValue, pszSuffix);
        }
        else
        {
#ifndef MS2_GMS2
            const char* pszValue;
            if (bValue != 0)
                pszValue = "True";
            else
                pszValue = "False";
#else   // MS2_GMS2
            const char* pszValue = bValue ? "True" : "False";
#endif  // !MS2_GMS2
            efd::Sprintf(m_acName, 0xff, "%s %s", (const char*)m_strLabel, pszValue);
        }
        UpdateText();
    }
}

// @0x14118bdc0
void CDrawDebugString::FUN_14118bdc0(const NiPoint3& kValue, bool bForce)
{
    if (m_bShow || bForce)
    {
        if (m_kPoint == kValue && !bForce)
            return;
        *reinterpret_cast<efd::Point3*>(&m_kPoint) = *reinterpret_cast<const efd::Point3*>(&kValue);
        efd::Sprintf(m_acName, 0xff, "%s %.2f %.2f %.2f", (const char*)m_strLabel, (double)kValue.x, (double)kValue.y, (double)kValue.z);
        UpdateText();
    }
}

// @0x14118bee0
void CDrawDebugString::FUN_14118bee0(efd::utf8string strValue, bool bForce)
{
    if (m_bShow || bForce)
    {
        efd::Sprintf(m_acName, 0xff, "%s %s", (const char*)m_strLabel, strValue.c_str());
        UpdateText();
    }
}

// @0x14118bf80
void CDrawDebugString::FUN_14118bf80(const char* pszLabel, unsigned x, unsigned y)
{
    m_strLabel = pszLabel;
    m_pShadow->SetTextOrigin(x + 1, y + 1);
    m_pShadow->SetVisible(true);
    m_pText->SetTextOrigin(x, y);
    m_pText->SetVisible(true);
    efd::Sprintf(m_acName, 0xff, "%s", (const char*)m_strLabel);
    UpdateText();
}

// @0x14118c060
void CDrawDebugString::WriteToCrashLog()
{
    reinterpret_cast<CCrashManager*>(reinterpret_cast<void*>(TSingleton<CrashManagerCli>::GetInstance()))->FUN_1401ce2f0("%s", m_acName);
}

// @0x14118c0a0
void CDrawDebugString::SetColor(NiColorA* pColor)
{
    m_pText->SetColor(*pColor);
}

// @0x14118c0d0
void CDrawDebugString::UpdateText()
{
    m_pShadow->SetString(m_acName);
    m_pText->SetString(m_acName);
}

// @0x14118c120
std::string CDrawDebugString::FormatWithThousandsSeparator(unsigned nValue)
{
    CString strOut;
    CString strNum;
    strNum.Format("%u", nValue);
    int nDigits = 0;
    for (int i = strNum.GetLength(); 0 < i; --i)
    {
#ifndef MS2_GMS2
        strOut = Unk_DbgPrepend(strNum[i - 1], strOut);
#else   // MS2_GMS2
        strOut = strNum[i - 1] + strOut;
#endif  // !MS2_GMS2
        ++nDigits;
        if (i - 1 != 0 && nDigits == 3)
        {
            strOut = "," + strOut;
            nDigits = 0;
        }
    }
    return std::string((const char*)ToCString((const char*)strOut, 0));
}

// @0x14118c300
const char* CDrawDebugString::GetText()
{
    return m_acName;
}

// The UCRT's `static __inline memcpy_s` of this TU (unreferenced copy, like memmove_s).
#pragma function(memcpy, memset)
// @0x14118c4c0
static __inline errno_t ms2_memcpy_s_copy(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemcpySCopy)(void*, size_t, const void*, size_t) = &ms2_memcpy_s_copy;
#pragma intrinsic(memcpy, memset)

MS2_EMIT_CRT_MEMMOVE_S();
