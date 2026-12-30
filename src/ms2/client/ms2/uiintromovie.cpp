// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Intro movie player: see uiintromovie.h.
// MS2-UNIT: ?\uiintromovie.cpp
// MS2-RANGE: 0x140114c40-0x140114d00 .text$di
// MS2-RANGE: 0x1419950d0-0x141996ec0 .text$mn
// MS2-PIN: ??1MovieInfo@UIIntroMovie@@UEAA@XZ 0x141996190
// MS2-PIN: ??0MovieInfo@UIIntroMovie@@QEAA@XZ 0x141996070
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiintromovie.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

#include "uiintromovie.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/uivideocontents.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/windowservice.h"
namespace egf { class Entity; }
#include "ms2/client/ms2/statemanager.h"   // C3: TSingleton<> needs the class
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

template <> MS2Ptr<ASVideoPlayer> UISwfEntity::GetChild<ASVideoPlayer>(const CString& strName);

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

UISwfEntityManager* GetUISwfEntityManager();
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class Unk_IntroWindow : public CWindowService { };
void* FUN_140aadf80();   // C3: was FUN_140aadf80
class Unk_IntroFiles : public CFileSystem { };
class CFileSystem* GetFileSystem();   // C3: was FUN_140166420
CLogString* GetLogString();
CString GetXmlPath(const CString& strDir, const CString& strFile);
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, class CMsTime&);   // C3: was FUN_140873600
#ifndef MS2_GMS2
void ParseFloatList(const CStringW& str, ATL::CAtlArray<float>& arr, const wchar_t* pszDelim);
#else   // MS2_GMS2
#include "ms2/commonfiles/parsefloatlist_gms2.h"
#endif  // !MS2_GMS2
int GetNextSceneId();
__int64 GetServerTime();

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x1419950d0
UIIntroMovie::UIIntroMovie()
{
    m_50 = 0;
}

// @0x141995140
UIIntroMovie::~UIIntroMovie()
{
}

// @0x141995190
int UIIntroMovie::vfunc_52(const CString& strPath, float fVolume)
{
    GetUISwfEntityManager()->AddToLayer(this, 2);
    if (!UIVideoContents::vfunc_52(strPath, fVolume))
    {
        ((class Unk_IntroWindow*)FUN_140aadf80())->ShowGameWindow();
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141995190, UIIntroMovie, vfunc_52, 96, 0x50BBA5E3);

// @0x141995200
int UIIntroMovie::vfunc_53()
{
    GetUISwfEntityManager()->RemoveFromLayer(this, 2);
    int b = UIVideoContents::vfunc_53();
    FUN_1422dc080();
    return b;
}
MS2_REPLACE_METHOD(0x141995200, UIIntroMovie, vfunc_53, 66, 0xBCE73D48);

// @0x141995250
CString UIIntroMovie::GetTypeName() { return "IntroMovie"; }
MS2_REPLACE_METHOD(0x141995250, UIIntroMovie, GetTypeName, 61, 0xBABA033B);

// @0x1419952a0
void UIIntroMovie::OnLoadInit()
{
    UIObject::OnLoadInit();
    LoadIntroMovie();
    if (MS2Ptr<ASVideoPlayer> spPlayer = GetChild<ASVideoPlayer>("m_videoPlayer")) {
        int nWidth = spPlayer->FUN_1422c1500();
        int nHeight = spPlayer->FUN_1422c1530();
        reinterpret_cast<ASVideoPlayer*>(spPlayer.operator->())->SetScaleMode("maintainAspectRatio");
        reinterpret_cast<ASVideoPlayer*>(spPlayer.operator->())->SetAspectRatio(0x10, 9);
        spPlayer->SetSize(nWidth, nHeight);
    }
}
MS2_REPLACE_METHOD(0x1419952A0, UIIntroMovie, OnLoadInit, 311, 0xE238D1C8);

// @0x1419953e0
void UIIntroMovie::OnLoadComplete()
{
    ((class Unk_IntroWindow*)FUN_140aadf80())->ShowGameWindow();
    UIVideoContents::OnLoadComplete();
}
MS2_REPLACE_METHOD(0x1419953E0, UIIntroMovie, OnLoadComplete, 37, 0xBAB0DE70);

// @0x141995410
void UIIntroMovie::vfunc_23(void* p)
{
    ((class Unk_IntroWindow*)FUN_140aadf80())->ShowGameWindow();
    UISwfEntity::vfunc_23(p);
}
MS2_REPLACE_METHOD(0x141995410, UIIntroMovie, vfunc_23, 47, 0xF2665358);

// @0x141995450
int UIIntroMovie::vfunc_13()
{
    if (TSingleton<CStateService>::GetInstance()->GetCurrentSceneId() != 0x620000b) return 0;
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed()) {
        FUN_141995cd0();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141995450, UIIntroMovie, vfunc_13, 77, 0x51321992);

// @0x1419954b0
void UIIntroMovie::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (TSingleton<CStateService>::GetInstance()->GetCurrentSceneId() == 0x620000b) {
        if (MS2Ptr<ASVideoPlayer> spPlayer = GetChild<ASVideoPlayer>("m_videoPlayer")) {
            if (m_78.IsEmpty()) {
                GoToNextScene(GetNextSceneId());
            } else {
                MS2Ptr<MovieInfo> spInfo = m_78.GetHead();
                if (spInfo.get() != 0) {
                    float fTime = spPlayer->GetTime();
                    if (spInfo->m_fEndTime <= fTime) {
                        m_78.RemoveHeadNoReturn();
                        if (m_78.GetCount() != 0) {
                            spInfo = m_78.GetHead();
                            if (spInfo.get() != 0) {
                                spPlayer->Stop();
                                spPlayer->Play(spInfo->m_strUrl);
                            }
                        }
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1419954B0, UIIntroMovie, vfunc_15, 496, 0x174AE2F8);

// @0x1419956b0
void UIIntroMovie::vfunc_30(const CString& a1, const CString& a2, const CString& a3)
{
    if ((a3 == "error") && a1 == m_strPath) {
        ((class Unk_IntroWindow*)FUN_140aadf80())->ShowGameWindow();
        GoToNextScene(GetNextSceneId());
        return;
    }
    if ((a2 == "NetStream.Play.Stop")) GoToNextScene(GetNextSceneId());
}
MS2_REPLACE_METHOD(0x1419956B0, UIIntroMovie, vfunc_30, 155, 0x7B34F9F1);

// @0x141995760
void UIIntroMovie::vfunc_31(const CString& a1, float a2, const void* a3)
{
    UISwfEntity::vfunc_31(a1, a2, a3);
}
MS2_REPLACE_METHOD(0x141995760, UIIntroMovie, vfunc_31, 56, 0x19E9C6B7);

// @0x1419957a0
void UIIntroMovie::vfunc_16() {}
MS2_REPLACE_METHOD(0x1419957A0, UIIntroMovie, vfunc_16, 6, 0xA9AF6E37);

// @0x1419957b0
bool UIIntroMovie::vfunc_17()
{
    if (MS2Ptr<ASVideoPlayer> spPlayer = GetChild<ASVideoPlayer>("m_videoPlayer")) {
        spPlayer->SetSize(spPlayer->FUN_1422c1500(), spPlayer->FUN_1422c1530());
    }
    return true;
}
MS2_REPLACE_METHOD(0x1419957B0, UIIntroMovie, vfunc_17, 201, 0x7929C691);

// @0x141995880
void UIIntroMovie::LoadIntroMovie()
{
    CString strPath = GetXmlPath("Table", "introMovie.xml");
    TiXmlDocument doc;
    if (((class Unk_IntroFiles*)GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0) return;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0) {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("introMovie")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("introMovie"))) {
        CStringW strFeature;
        XmlGetAttr((class TiXmlElement*)(pNode), "feature", strFeature);
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode))) continue;
        CMsTime start;
        CMsTime end;
        XmlGetAttr((class TiXmlElement*)(pNode), "startDate", start);
        XmlGetAttr((class TiXmlElement*)(pNode), "endDate", end);
        CMsTime now(GetServerTime());
        if (start > now && end < now) continue;
        MS2Ptr<MovieInfo> spInfo(new MovieInfo);
        if (spInfo.get() != 0) {
            XmlGetAttr((class TiXmlElement*)(pNode), "url", spInfo->m_strUrl);
            CStringW strSeek;
            XmlGetAttr((class TiXmlElement*)(pNode), "seekTime", strSeek);
            ATL::CAtlArray<float> seekTimes;
            ParseFloatList(strSeek, seekTimes, L",");
            XmlGetAttr((class TiXmlElement*)(pNode), "endTime", reinterpret_cast<float&>(spInfo->m_fEndTime));
            for (size_t i = 0; i < seekTimes.GetCount(); ++i) spInfo->m_seekTimes.AddTail(seekTimes[i]);
            m_78.AddTail(spInfo);
        }
    }
}
MS2_REPLACE_METHOD(0x141995880, UIIntroMovie, LoadIntroMovie, 1091, 0xB4EC1BD2);

// @0x141995cd0
void UIIntroMovie::FUN_141995cd0()
{
    if (MS2Ptr<ASVideoPlayer> spPlayer = GetChild<ASVideoPlayer>("m_videoPlayer")) {
        if (m_78.IsEmpty()) {
            GoToNextScene(GetNextSceneId());
        } else {
            MS2Ptr<MovieInfo> spInfo = m_78.GetHead();
            if (spInfo.get() != 0) {
                while (spInfo->m_seekTimes.GetCount() != 0) {
                    float fTime = spPlayer->GetTime();
                    float fSeek = spInfo->m_seekTimes.GetHead();
                    if (fSeek >= fTime) spPlayer->Seek(fSeek);
                    else spInfo->m_seekTimes.RemoveHeadNoReturn();
                    break;
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141995CD0, UIIntroMovie, FUN_141995cd0, 392, 0x7DAD9A19);

// @0x141995e70
void UIIntroMovie::GoToNextScene(int)
{
    TSingleton<CStateService>::GetInstance()->FUN_1417e25a0(GetNextSceneId());
}
MS2_REPLACE_METHOD(0x141995E70, UIIntroMovie, GoToNextScene, 46, 0x459B338F);

// @0x141995eb0
int GetNextSceneId()
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd8)) return 0x6200085;
    return 0x6200009;
}
MS2_REPLACE(0x141995EB0, GetNextSceneId, 46, 0xD3368098);

UIIntroMovie::MovieInfo::MovieInfo() : m_strUrl(""), m_fEndTime(0)
{
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbeac0-0x142cbeaf0 .text$yd
