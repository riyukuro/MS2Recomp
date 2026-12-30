// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Texture animations: see textureanimationdata.h.
// MS2-UNIT: ?\textureanimationdata.cpp
// MS2-RANGE: 0x141847510-0x14184b540 .text$mn
// MS2-PIN: ??1CTextureAnimationData@@UEAA@XZ 0x141849da0
// MS2-PIN: ??_GCTextureAnimationData@@UEAAPEAXI@Z 0x14184a090
// MS2-PIN: ??_GCTextureAnimation@@UEAAPEAXI@Z 0x14184a050
// MS2-PIN: ??_GUITextureDensityDialog@@UEAAPEAXI@Z 0x14184aff0
// MS2-PIN: ??_GTextureLayer@@UEAAPEAXI@Z 0x14184b3c0
// MS2-PIN: ??1TextureLayer@@UEAA@XZ 0x14184b370
// MS2-PIN: ??8?$SmartPointer@VTextureLayer@@@efd@@QEBA_NPEAVTextureLayer@@@Z 0x141849f00
//
// The unit boundaries of units.tsv are guesses: the seven .text$di initialisers between 0x14010db90 and 0x14010dd90
// belong to other objs (sort-name tables, TextureOverrideEffect's RTTI), not to this one.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\textureanimationdata.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "textureanimationdata.h"

#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/client/ms2/postprocessing/postprocessingservice.h"
#include <NiActorManager.h>
#include <NiRenderObject.h>
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include <efd/MemoryDefines.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The resource manager (singleton 0x140a0afd0): texture load by path.
class Unk_TexAnimResMgr
{
public:
    efd::SmartPointer<NiTexture> FUN_141553eb0(CString strPath, void* pDefault);            // look up a loaded texture
};
class CNifLoadingService   // C3: member view (nifeffectparam.h)
{
public:
    efd::SmartPointer<NiTexture> GetTexture(CString strPath, int nClass);   // 0x141552f90 load (cached) with the given flags
};
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService

template <class T> CString Unk_SocketFormat(const char* szFormat, const T& n);   // C3: was FUN_140536a50
int XmlGetBool(class TiXmlElement*, char const*, int&);   // C3: was FUN_140873710
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

extern NiFixedString DAT_143ae51d8;                                         // the default target node name

class Unk_TexAnimSvc { public: };
class NiActorManager;
namespace egf { class EntityID; }
#ifndef MS2_GMS2
namespace egmAnimation { class AnimationService { public: NiActorManager* GetActorManager(const egf::EntityID& kId); }; }   // C3: view of the real class (AnimationService.h clashes with this unit's Ni stand-ins)
#else   // MS2_GMS2
#include <egmAnimation/AnimationService.h>
#endif  // !MS2_GMS2
egmAnimation::AnimationService* FUN_141b6f910();
NiObject* FindNodeByName(NiObject* pRoot, const CString* pName);             // child node by name
class MyPC;

class WorldService;
class Unk_AeFeatureMgr   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AeFeatureMgr* FUN_1409a8b20();
};

void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141847510
Unk_TextureFrame::Unk_TextureFrame()
{
    m_nDelay = 0;
}

// @0x141847560
void Unk_TextureFrame::Load(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "file", m_strFile);
    XmlGetAttr((class TiXmlElement*)(pNode), "control", m_strControl);
    XmlGetAttr((class TiXmlElement*)(pNode), "delay", reinterpret_cast<int&>(m_nDelay));
}
MS2_REPLACE_METHOD(0x141847560, Unk_TextureFrame, Load, 102, 0x6C83B0D1);

// @0x1418475d0
void Unk_TextureFrame::LoadTextures(const CString& strDir, int nFlags)
{
    ((class CNifLoadingService*)GetNifLoadingService())->GetTexture(GetBaseTexturePath(strDir), nFlags);
    if (!m_strControl.IsEmpty())
        ((class CNifLoadingService*)GetNifLoadingService())->GetTexture(GetControlTexturePath(strDir), nFlags);
}
MS2_REPLACE_METHOD(0x1418475D0, Unk_TextureFrame, LoadTextures, 253, 0xED2DC14D);

// @0x1418476e0
bool Unk_TextureFrame::AreTexturesLoaded(const CString& strDir)
{
    if ((NiTexture*)((class Unk_TexAnimResMgr*)GetNifLoadingService())->FUN_141553eb0(GetBaseTexturePath(strDir), 0) == 0)
        return false;
    if (!m_strControl.IsEmpty())
    {
        if ((NiTexture*)((class Unk_TexAnimResMgr*)GetNifLoadingService())->FUN_141553eb0(GetControlTexturePath(strDir), 0) == 0)
            return false;
    }
    return true;
}
MS2_REPLACE_METHOD(0x1418476E0, Unk_TextureFrame, AreTexturesLoaded, 408, 0x4B3EAA5E);

// @0x141847880
void Unk_TextureFrame::PreloadTextures(const CString& strDir)
{
    CFilePreload::GetInstance()->FUN_141210960(GetBaseTexturePath(strDir), 5);
    if (!m_strControl.IsEmpty())
        CFilePreload::GetInstance()->FUN_141210960(GetControlTexturePath(strDir), 5);
}
MS2_REPLACE_METHOD(0x141847880, Unk_TextureFrame, PreloadTextures, 208, 0x664E1E45);

// @0x141847960
CString Unk_TextureFrame::GetBaseTexturePath(const CString& strDir)
{
    if (m_strFile[0] == '.')
        return m_strFile;
    if (!strDir.IsEmpty())
#ifndef MS2_GMS2
    {
        CString strPath = Unk_SocketFormat<CString>(m_strFile, strDir);
        return StringFormat<CString>("./Data/Resource/Model/Textures/{0}", strPath);
    }
#else   // MS2_GMS2
        return StringFormat("./Data/Resource/Model/Textures/{0}", StringFormat((const char*)m_strFile, strDir));
#endif  // !MS2_GMS2
    return StringFormat<CString>("./Data/Resource/Model/Textures/{0}", m_strFile);
}
MS2_REPLACE_METHOD(0x141847960, Unk_TextureFrame, GetBaseTexturePath, 248, 0x1E15214E);

// @0x141847a60
CString Unk_TextureFrame::GetControlTexturePath(const CString& strDir)
{
    if (m_strControl.IsEmpty())
        return "";
    if (m_strControl[0] == '.')
        return m_strControl;
    if (!strDir.IsEmpty())
#ifndef MS2_GMS2
    {
        CString strPath = Unk_SocketFormat<CString>(m_strControl, strDir);
        return StringFormat<CString>("./Data/Resource/Model/Textures/{0}", strPath);
    }
#else   // MS2_GMS2
        return StringFormat("./Data/Resource/Model/Textures/{0}", StringFormat((const char*)m_strControl, strDir));
#endif  // !MS2_GMS2
    return StringFormat<CString>("./Data/Resource/Model/Textures/{0}", m_strControl);
}
MS2_REPLACE_METHOD(0x141847A60, Unk_TextureFrame, GetControlTexturePath, 328, 0x6F047299);

// @0x141847bb0
bool Unk_TextureFrame::HasControlTexture()
{
    return !m_strControl.IsEmpty();
}
MS2_REPLACE_METHOD(0x141847BB0, Unk_TextureFrame, HasControlTexture, 62, 0x1690B4C0);

// @0x141847c00
int Unk_TextureFrame::GetDelay()
{
    return m_nDelay;
}
MS2_REPLACE_METHOD(0x141847C00, Unk_TextureFrame, GetDelay, 14, 0xC2D0886F);

// @0x141847c20
CTextureAnimationData::CTextureAnimationData()
    : m_nLoopFrame(-1)
{
}

// @0x141847c90
int CTextureAnimationData::FUN_141847c90(int nTime)
{
    int nCount = (int)m_arrFrames.GetCount();
    int nIndex = 0;
    int nSum = 0;
    int nLoopStart = 0;
    for (int i = 0; i < nCount; i++)
    {
        if (i == m_nLoopFrame)
            nLoopStart = nSum;
        nSum += m_arrFrames[i].GetDelay();
        if (nSum < nTime)
            nIndex++;
        else
            break;
    }
    if (nIndex < nCount || m_nLoopFrame == -1)
        return nIndex;
    int nLoopLen = nSum - nLoopStart;
    if (nLoopLen == 0)
        return m_nLoopFrame;
    nTime = (nTime - nLoopStart) % nLoopLen;
    nSum = 0;
    nIndex = m_nLoopFrame;
    for (int j = m_nLoopFrame; j < nCount; j++)
    {
        nSum += m_arrFrames[j].GetDelay();
        if (nSum < nTime)
            nIndex++;
        else
            break;
    }
    return nIndex;
}
MS2_REPLACE_METHOD(0x141847C90, CTextureAnimationData, FUN_141847c90, 398, 0x5BB09234);

// @0x141847e30
bool CTextureAnimationData::FUN_141847e30(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "target", m_strTarget);
    if (m_strTarget.IsEmpty())
        m_strTarget = DAT_143ae51d8.operator const char*();
    for (TiXmlElement* pTexture = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("texture")); pTexture != 0; pTexture = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(pTexture))->NextSibling("texture")))
    {
        m_arrFrames.Add(Unk_TextureFrame());
        int nLast = (int)m_arrFrames.GetCount() - 1;
        Unk_TextureFrame* pFrame = &m_arrFrames.GetAt(nLast);
        pFrame->Load(pTexture);
        int nLoop = 0;
        XmlGetBool((class TiXmlElement*)(pTexture), "loop", *(int*)(&nLoop));
        if (nLoop != 0)
            m_nLoopFrame = nLast;
    }
    return !m_arrFrames.IsEmpty();
}
MS2_REPLACE_METHOD(0x141847E30, CTextureAnimationData, FUN_141847e30, 424, 0x3BBB44B0);

// @0x141847fe0
int CTextureAnimationData::AreAllFramesLoaded(const CString& strDir)
{
    if (((class Unk_TexAnimResMgr*)GetNifLoadingService()) == 0)
        return 1;
    for (unsigned int i = 0; i < m_arrFrames.GetCount(); i++)
    {
        if (!m_arrFrames[i].AreTexturesLoaded(strDir))
            return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141847FE0, CTextureAnimationData, AreAllFramesLoaded, 140, 0x530C0706);

// @0x141848080
void CTextureAnimationData::FUN_141848080(const CString& strDir, int nFlags)
{
    if (((class Unk_TexAnimResMgr*)GetNifLoadingService()) == 0)
        return;
    for (unsigned int i = 0; i < m_arrFrames.GetCount(); i++)
        m_arrFrames[i].LoadTextures(strDir, nFlags);
}
MS2_REPLACE_METHOD(0x141848080, CTextureAnimationData, FUN_141848080, 129, 0x0D841F1C);

// @0x141848110
efd::SmartPointer<NiTexture> CTextureAnimationData::GetFrameBaseTexture(unsigned int nFrame, const CString& strDir)
{
    if (nFrame >= m_arrFrames.GetCount())
        return efd::SmartPointer<NiTexture>(0);
    return ((class CNifLoadingService*)GetNifLoadingService())->GetTexture(m_arrFrames[nFrame].GetBaseTexturePath(strDir), 5);
}
MS2_REPLACE_METHOD(0x141848110, CTextureAnimationData, GetFrameBaseTexture, 227, 0x8EEC6057);

// @0x141848200
efd::SmartPointer<NiTexture> CTextureAnimationData::GetFrameControlTexture(unsigned int nFrame, const CString& strDir)
{
    if (nFrame >= m_arrFrames.GetCount())
        return efd::SmartPointer<NiTexture>(0);
    return ((class CNifLoadingService*)GetNifLoadingService())->GetTexture(m_arrFrames[nFrame].GetControlTexturePath(strDir), 5);
}
MS2_REPLACE_METHOD(0x141848200, CTextureAnimationData, GetFrameControlTexture, 227, 0xF1FD1EE7);

// @0x1418482f0
CTextureAnimation::CTextureAnimation(PCBase* pOwner)
    : m_pOwner(pOwner), m_nFrame(-1), m_nState(0), m_nTime(0), m_spLayer(0), m_spNode(0)
{
}

// @0x1418483e0
CTextureAnimation::~CTextureAnimation()
{
    Stop();
}

// @0x1418484a0
void CTextureAnimation::FUN_1418484a0(MS2Ptr<CTextureAnimationData> spData, const CString& strDir)
{
    m_spData = spData;
    m_strDir = strDir;
    m_vecBase.clear();
    m_vecMap.clear();
    m_spNode.FUN_141418a00(FindTargetNode(m_spData->m_strTarget));
    if (m_spNode == 0)
        return;
    int bQueue = 1;
    int nLoaded = 0;
    if (efd::DynamicCast<MyPC>(m_pOwner) != 0)
        bQueue = 0;
    else
    {
        nLoaded = m_spData->AreAllFramesLoaded(m_strDir);
        bQueue = nLoaded == 0;
    }
    if (bQueue == 0)
    {
        if (nLoaded == 0)
            FUN_141849190();
        ShowFrame(0);
        m_nState = 2;
    }
    else
    {
        FUN_141849210();
        m_nState = 1;
    }
}
MS2_REPLACE_METHOD(0x1418484A0, CTextureAnimation, FUN_1418484a0, 417, 0x34C451CC);

// @0x141848650
void CTextureAnimation::Stop()
{
    if (m_spLayer)
    {
        WorldService::GetInstance()->GetTextureLayerManager()->RemoveLayer(m_spLayer);
        m_spNode->UpdateProperties();
        m_spLayer = 0;
    }
    m_vecBase.clear();
    m_vecMap.clear();
    m_strDir.Empty();
    m_nTime = 0;
    m_nFrame = -1;
    m_nState = 0;
}
MS2_REPLACE_METHOD(0x141848650, CTextureAnimation, Stop, 221, 0x6AD946C3);

// @0x141848740
bool CTextureAnimation::Update(int nTime)
{
    if (m_nState == 0)
        return false;
    if (m_nState == 1 && (m_nTime += nTime, m_nTime >= 1000))
    {
        m_nTime = 0;
        if (m_spData->AreAllFramesLoaded(m_strDir) != 0)
        {
            ShowFrame(0);
            m_nState = 2;
        }
    }
    unsigned int nFrame = m_spData->FUN_141847c90(nTime);
    if (nFrame >= m_spData->m_arrFrames.GetCount())
    {
        Stop();
        return false;
    }
    if (m_spLayer == 0 || nFrame == m_nFrame)
        return true;
    ShowFrame(nFrame);
    return true;
}

// @0x141848890
void CTextureAnimation::ShowFrame(unsigned int nFrame)
{
    if (m_spNode == 0)
        return;
    if (m_spLayer == 0)
    {
        NiProperty* pTexturing = m_spNode->GetProperty(NiProperty::TEXTURING);
        if (pTexturing == 0)
            return;
        m_nFrame = nFrame;
        efd::SmartPointer<NiTexture> spBase = GetBaseTexture(m_nFrame);
        efd::SmartPointer<NiTexture> spMap = GetControlTexture(m_nFrame);
        m_spLayer = new (efd::MemHint(efd::MemHint::NONE)) TextureLayer(1, pTexturing, (NiTexture*)spBase, (NiTexture*)spMap);
        WorldService::GetInstance()->GetTextureLayerManager()->AddLayer(m_spLayer);
    }
    else
    {
        m_nFrame = nFrame;
        efd::SmartPointer<NiTexture> spBase = GetBaseTexture(m_nFrame);
        efd::SmartPointer<NiTexture> spMap = GetControlTexture(m_nFrame);
        m_spLayer->SetBaseTexture((NiTexture*)spBase);
        m_spLayer->SetMapTexture((NiTexture*)spMap);
        WorldService::GetInstance()->GetTextureLayerManager()->Refresh(m_spLayer);
    }
    m_spNode->UpdateProperties();
}
MS2_REPLACE_METHOD(0x141848890, CTextureAnimation, ShowFrame, 787, 0x840C4DB0);

// @0x141848bb0
efd::SmartPointer<NiTexture> CTextureAnimation::GetBaseTexture(unsigned int nFrame)
{
    if (nFrame >= m_spData->m_arrFrames.GetCount())
        return efd::SmartPointer<NiTexture>(0);
    if (m_vecBase.size() > 0)
    {
        if (m_vecBase[nFrame] != 0)
            return m_vecBase[nFrame];
    }
    if (m_vecBase.empty())
    {
        efd::SmartPointer<NiTexture> kNull(0);
        m_vecBase.resize(m_spData->m_arrFrames.GetCount(), kNull);
    }
    m_vecBase[nFrame] = m_spData->GetFrameBaseTexture(nFrame, m_strDir);
    return m_vecBase[nFrame];
}

// @0x141848dc0
efd::SmartPointer<NiTexture> CTextureAnimation::GetControlTexture(unsigned int nFrame)
{
    if (nFrame >= m_spData->m_arrFrames.GetCount())
        return efd::SmartPointer<NiTexture>(0);
    if (!m_spData->m_arrFrames.GetAt(nFrame).HasControlTexture())
        return efd::SmartPointer<NiTexture>(0);
    if (m_vecMap.size() > 0)
    {
        if (m_vecMap[nFrame] != 0)
            return m_vecMap[nFrame];
    }
    if (m_vecMap.empty())
    {
        efd::SmartPointer<NiTexture> kNull(0);
        m_vecMap.resize(m_spData->m_arrFrames.GetCount(), kNull);
    }
    m_vecMap[nFrame] = m_spData->GetFrameControlTexture(nFrame, m_strDir);
    return m_vecMap[nFrame];
}

// @0x141849060
NiAVObject* CTextureAnimation::FindTargetNode(const CString& strName)
{
    if (m_pOwner == 0)
        return 0;
    NiActorManager* pActorMgr = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<Unk_TexAnimSvc*>(FUN_141b6f910()))->GetActorManager(m_pOwner->GetEntityID());
    if (pActorMgr == 0)
        return 0;
    NiObject* pRoot = pActorMgr->GetNIFRoot();
    if (pRoot == 0)
        return 0;
    if (_stricmp((const char*)strName, "Scene Root") == 0)
        return (NiAVObject*)NiObject::DynamicCast(&NiRenderObject::ms_RTTI, (class NiObject const*)(pRoot));
    NiObject* pNode = FindNodeByName(pRoot, &strName);
    if (pNode != 0)
        return (NiAVObject*)NiObject::DynamicCast(&NiRenderObject::ms_RTTI, (class NiObject const*)(pNode));
    return 0;
}

// @0x141849150
unsigned int CTextureAnimation::GetFrameCount()
{
    return (unsigned int)m_spData->m_arrFrames.GetCount();
}
MS2_REPLACE_METHOD(0x141849150, CTextureAnimation, GetFrameCount, 43, 0xB3487E00);

// @0x141849190
void CTextureAnimation::FUN_141849190()
{
    for (unsigned int i = 0; i < GetFrameCount(); i++)
    {
        GetBaseTexture(i);
        GetControlTexture(i);
    }
}
MS2_REPLACE_METHOD(0x141849190, CTextureAnimation, FUN_141849190, 112, 0xEBE04EC0);

// @0x141849210
void CTextureAnimation::FUN_141849210()
{
    for (unsigned int i = 0; i < GetFrameCount(); i++)
        m_spData->m_arrFrames.GetAt(i).PreloadTextures(m_strDir);
}
MS2_REPLACE_METHOD(0x141849210, CTextureAnimation, FUN_141849210, 128, 0xF292ED27);

// @0x141849ec0
inline bool Unk_PickMeshPtr::operator==(NiAVObject* p) const
{
    return m_p == p;
}

// @0x141849f40 efd::SmartPointer<NiTexture>::operator!=(NiTexture*): this unit's copy of the header inline
// (the m_vecBase / m_vecMap != 0 tests above).

// @0x141849de0
Unk_TextureFrame::~Unk_TextureFrame()
{
}

// @0x14184ac20
UITextureDensityDialog::UITextureDensityDialog()
{
    m_bEnable = false;
    m_nMode = 0;
    m_40 = 1;
    m_7c = 1;
}

// @0x14184aca0
UITextureDensityDialog::~UITextureDensityDialog()
{
}

// @0x14184ace0
void UITextureDensityDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_30->Invoke("initData", m_bEnable, m_nMode);
}
MS2_REPLACE_METHOD(0x14184ACE0, UITextureDensityDialog, OnLoadComplete, 99, 0xFE0249C9);

// @0x14184ad50
CString UITextureDensityDialog::GetTypeName()
{
    return "TextureDensityDialog";
}
MS2_REPLACE_METHOD(0x14184AD50, UITextureDensityDialog, GetTypeName, 61, 0x08D58A85);

// @0x14184ada0
int UITextureDensityDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
#ifndef MS2_GMS2
    if (_stricmp("onCheckEnable", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            bool bEnable = data.PopBool();
            m_bEnable = bEnable;
            ((class PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->SetDensityProcessorActive(bEnable);
        }
        return 1;
    }
    else if (_stricmp("onChangeRadio", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nMode = data.PopInt();
            m_nMode = nMode;
            ((class PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->SetDensityMode(nMode);
        }
        return 1;
    }
#endif  // !MS2_GMS2
    return 0;
}
MS2_REPLACE_METHOD(0x14184ADA0, UITextureDensityDialog, vfunc_28, 390, 0x6F78477D);

// @0x14184af30
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, bool a1, int a2)
{
    ASArgList args;
    args.resize(2);
    SetBoolean(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x14184b040
TextureLayer::TextureLayer(int nKind, NiProperty* pTexturing, void* pBase, void* pMap)
    : Layer(nKind), m_spBase(0), m_spMap(0), m_spTexturing(0)
{
    m_spBase = (NiTexture*)pBase;
    m_spMap = (NiTexture*)pMap;
    m_spTexturing = (NiTexturingProperty*)pTexturing;
}

// @0x14184b110
NiAVObject* TextureLayer::vfunc_18()
{
    return reinterpret_cast<NiAVObject*>((NiTexturingProperty*)m_spTexturing);
}
MS2_REPLACE_METHOD(0x14184B110, TextureLayer, vfunc_18, 31, 0xD587040A);

// @0x14184b140
void TextureLayer::SetBaseTexture(void* pBase)
{
    m_spBase = (NiTexture*)pBase;
}
MS2_REPLACE_METHOD(0x14184B140, TextureLayer, SetBaseTexture, 41, 0x082EE532);

// @0x14184b170
void TextureLayer::SetMapTexture(void* pMap)
{
    m_spMap = (NiTexture*)pMap;
}
MS2_REPLACE_METHOD(0x14184B170, TextureLayer, SetMapTexture, 41, 0x7AF71C4A);

// @0x14184b1a0
void TextureLayer::vfunc_19()
{
    m_spTexturing->SetBaseTexture((NiTexture*)m_spBase);
    NiTexturingProperty::Map* pMap = m_spTexturing->GetShaderMap(0);
    if (pMap != 0)
        pMap->SetTexture((NiTexture*)m_spMap);
}
MS2_REPLACE_METHOD(0x14184B1A0, TextureLayer, vfunc_19, 136, 0x814EF167);

// @0x14184b230
NiPointer<Layer> TextureLayerManager::vfunc_18(NiAVObject* pObject)
{
    NiTexturingProperty* pTexturing = NiDynamicCast(NiTexturingProperty, pObject);
    if (pTexturing == 0)
        return NiPointer<Layer>((Layer*)0);
    void* pMapTexture = 0;
    NiTexturingProperty::Map* pMap = pTexturing->GetShaderMap(0);
    if (pMap != 0)
        pMapTexture = pMap->GetTexture();
    return NiPointer<Layer>(new (efd::MemHint(efd::MemHint::NONE)) TextureLayer(0, pTexturing, pTexturing->GetBaseTexture(), pMapTexture));
}
MS2_REPLACE_METHOD(0x14184B230, TextureLayerManager, vfunc_18, 318, 0x472A89EB);

// Trailing CRT memmove_s COMDAT of the ATL array growth.
// @0x14184b420
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// Shared header statics and class metadata of this TU (.text$di + atexit thunks; gap2 orphan di sweep).
// MS2-RANGE: 0x14010db90-0x14010dd00 .text$di
// MS2-RANGE: 0x142cbbc30-0x142cbbcc0 .text$yd
#include "ms2/placeholder/header_statics_a.h"

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_METHOD(0x141848740, CTextureAnimation, Update, 317, 0x045812FE);
MS2_REPLACE_METHOD(0x141849060, CTextureAnimation, FindTargetNode, 225, 0xB11A85E2);

