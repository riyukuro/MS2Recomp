// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIAlignWidget / UIAlignWidgetManager, the GFx UI library's
// widget alignment (groups of movies laid out side by side). Declared in uialignwidget.h.
// MS2-UNIT: ?\uialignwidget.cpp
// MS2-RANGE: 0x1422e64a0-0x1422e7770 .text$mn
//
// The unit name and directory are assumed (the GFx UI library 0x1422b0000-0x142304000 has no __FILE__ strings). The
// COMDAT tail: SingletonClass<UIAlignWidgetManager>'s ctor/dtor, Delegate<bool(TiXmlDocument&)>'s ctor/IsNull/operator(),
// MS2Ptr<UIAlignWidget>, CAtlList<MS2Ptr<UIAlignWidget>> and CAtlList<CString>::Find.
// MS2-PIN: ??_GUIAlignWidget@@UEAAPEAXI@Z 0x1422e70f0
// MS2-PIN: ??_GUIAlignWidgetManager@@UEAAPEAXI@Z 0x1422e7130
#include "ms2/placeholder/ms2stdafx.h"

#include "uialignwidget.h"

#include "ms2/gfxui/uiswfentity.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/xmlattr.h"

#include "hook/ms2hook.h"

class Unk_XmlNode   // C3: member view for the former FUN_ stand-ins
{
public:
    Unk_XmlNode* FirstChild(const char* pszName);       // 0x140165cf0 FirstChildElement
    Unk_XmlNode* NextSibling(const char* pszName);      // 0x140168650 NextSiblingElement
};
int XmlGetAttr(class TiXmlElement* pElem, const char* pszName, int& nOut);           // 0x1408731e0
int XmlGetAttr(class TiXmlElement* pElem, const char* pszName, CString& strOut);     // 0x1408733e0

#ifdef MS2_GMS2
// The image expands the loader's copy and release in this unit.
template <>
__forceinline void Delegate<bool(TiXmlDocument&)>::Reset()
{
    if (m_pImpl != 0)
    {
        delete m_pImpl;
        m_pImpl = 0;
    }
}
template <>
inline Delegate<bool(TiXmlDocument&)>::~Delegate()
{
    Reset();
}
template <>
inline Delegate<bool(TiXmlDocument&)>::DelegateImplBase* Delegate<bool(TiXmlDocument&)>::Clone(DelegateImplBase* p)
{
    if (p == 0)
        return 0;
    DelegateImplBase* pCopy = p->vfunc_1();
    return pCopy;
}
template <>
inline Delegate<bool(TiXmlDocument&)>& Delegate<bool(TiXmlDocument&)>::operator=(const Delegate& o)
{
    Reset();
    m_pImpl = Clone(o.m_pImpl);
    return *this;
}
#endif  // MS2_GMS2

// The exe has this instance's call operator here (0x1422e7080): slot 2 without a null check.
template <>
inline bool Delegate<bool(TiXmlDocument&)>::operator()(TiXmlDocument& doc) const
{
    return m_pImpl->vfunc_2(doc);
}

// The XML loader. Its dynamic initializer (0x14013ae70) is matched as unit_14013acc0.cpp's s_widgetXmlLoader; this
// definition emits the Delegate ctor COMDAT where the exe has it (0x1422e6f10). The hook DLL binds the exe's object
// (symbols-manual row) instead of a DLL-local copy.
#ifndef MS2_HOOK_DLL
Delegate<bool(TiXmlDocument&)> UIAlignWidgetManager::ms_kXmlLoader;
#endif

// @0x1422e64a0
UIAlignWidget::UIAlignWidget()
    : m_nOffsetX(0), m_nOffsetY(0), m_nAlignType(0), m_listEntities(10)
{
}

// @0x1422e6510
UIAlignWidget::~UIAlignWidget()
{
}

// @0x1422e6550
void UIAlignWidget::SetOffset(int nOffsetX, int nOffsetY)
{
    m_nOffsetX = nOffsetX;
    m_nOffsetY = nOffsetY;
}
MS2_REPLACE_METHOD(0x1422E6550, UIAlignWidget, SetOffset, 39, 0x3919B85D);

// @0x1422e6580
void UIAlignWidget::SetAlignType(int nAlignType)
{
    m_nAlignType = nAlignType;
}
MS2_REPLACE_METHOD(0x1422E6580, UIAlignWidget, SetAlignType, 22, 0xF6E32213);

// @0x1422e65a0
int UIAlignWidget::FUN_1422e65a0(const CString& strName, int bAny)
{
    POSITION pos = m_listEntities.Find(strName);
    if (pos == NULL)
        return 0;
    UISwfEntity* pEntity = GetUISwfEntityManager()->FindEntityByTypeName(strName);
    if (pEntity == NULL)
        return 0;
    if (bAny != 0)
        return 1;
    if (pEntity->vfunc_6() != 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1422E65A0, UIAlignWidget, FUN_1422e65a0, 144, 0x35C92FD7);

// @0x1422e6640
void UIAlignWidget::AddEntity(const CString& strName)
{
    POSITION pos = m_listEntities.Find(strName);
    if (pos != NULL)
        return;
    m_listEntities.AddTail(strName);
}
MS2_REPLACE_METHOD(0x1422E6640, UIAlignWidget, AddEntity, 81, 0xE3730B32);

#ifdef MS2_GMS2
__forceinline int UIAlignWidget::HoldsEntity(const CString& strName, int bAny)
{
    POSITION pos = m_listEntities.Find(strName);
    if (pos == NULL)
        return 0;
    UISwfEntity* pEntity = GetUISwfEntityManager()->FindEntityByTypeName(strName);
    if (pEntity == NULL)
        return 0;
    if (bAny != 0)
        return 1;
    if (pEntity->vfunc_6() != 0)
        return 0;
    return 1;
}
#endif  // MS2_GMS2

// @0x1422e66a0
void UIAlignWidget::LayoutEntities(int bAny)
{
    int nX = m_nOffsetX;
    int nY = m_nOffsetY;
    POSITION pos = m_listEntities.GetHeadPosition();
    while (pos != NULL)
    {
        const CString& strName = m_listEntities.GetNext(pos);
        UISwfEntity* pEntity = GetUISwfEntityManager()->FindEntityByTypeName(strName);
        if (pEntity == NULL || pEntity->FUN_1422dc430() == 0 || pEntity->vfunc_9() == 0)
            continue;
        int nWidth = 0;
        int nHeight = 0;
        int bAlign = FUN_1422e65a0 /*GMS2 HoldsEntity*/(pEntity->GetTypeName(), bAny);
        if (bAlign != 0)
        {
            pEntity->vfunc_44(m_nAlignType, nX, nY, &nWidth, &nHeight);
            switch (m_nAlignType)
            {
            case 0:
            case 2:
            case 4:
            case 6:
            case 8:
                nX -= nWidth;
                break;
            case 3:
            case 5:
            case 7:
            case 9:
                nX += nWidth;
                break;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422E66A0, UIAlignWidget, LayoutEntities, 449, 0xD7E26A2F);

// @0x1422e68a0
UIAlignWidgetManager::UIAlignWidgetManager()
    : m_bLayoutPending(0), m_nLayoutArg(0), m_listWidgets(10)
{
}

// @0x1422e6910
UIAlignWidgetManager::~UIAlignWidgetManager()
{
}

// @0x1422e6960
void UIAlignWidgetManager::LoadWidgets()
{
    m_listWidgets.RemoveAll();
    if (!ms_kXmlLoader.IsNull())
    {
        TiXmlDocument doc;
        if (ms_kXmlLoader(doc))
        {
            Unk_XmlNode* pRoot = ((Unk_XmlNode*)&doc)->FirstChild("ms2");
            if (pRoot == NULL)
                return;
            for (Unk_XmlNode* pWidget = pRoot->FirstChild("widget"); pWidget != NULL;
                 pWidget = pWidget->NextSibling("widget"))
            {
                int nOffsetX = 0;
                XmlGetAttr((TiXmlElement*)pWidget, "offsetX", nOffsetX);
                int nOffsetY = 0;
                XmlGetAttr((TiXmlElement*)pWidget, "offsetY", nOffsetY);
                int nAlignType;
                XmlGetAttr((TiXmlElement*)pWidget, "alignType", nAlignType);
                MS2Ptr<UIAlignWidget> spWidget(new UIAlignWidget);
                spWidget->SetAlignType(nAlignType);
                spWidget->SetOffset(nOffsetX, nOffsetY);
                for (Unk_XmlNode* pEntity = pWidget->FirstChild("entity"); pEntity != NULL;
                     pEntity = pEntity->NextSibling("entity"))
                {
                    CString strName;
                    XmlGetAttr((TiXmlElement*)pEntity, "name", strName);
                    if (strName.IsEmpty())
                        continue;
#ifndef MS2_GMS2
                    spWidget->AddEntity(strName);
#else   // MS2_GMS2
                    if (spWidget->GetEntities().Find(strName) == NULL)
                        spWidget->GetEntities().AddTail(strName);
#endif  // !MS2_GMS2
                }
                m_listWidgets.AddTail(spWidget);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422E6960, UIAlignWidgetManager, LoadWidgets, 645, 0x85F9E9B3);

// @0x1422e6bf0
int UIAlignWidgetManager::HasWidgetForEntity(UISwfEntity* pEntity, int bAny)
{
    if (pEntity == NULL)
        return 0;
    POSITION pos = m_listWidgets.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<UIAlignWidget> spWidget = m_listWidgets.GetNext(pos);
        if (spWidget.get() != NULL)
        {
            int bHolds = spWidget->FUN_1422e65a0(pEntity->GetTypeName(), bAny);
            if (bHolds != 0)
                return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1422E6BF0, UIAlignWidgetManager, HasWidgetForEntity, 263, 0x8B6116DB);

// @0x1422e6d00
void UIAlignWidgetManager::RequestLayout(int bAny)
{
    m_bLayoutPending = 1;
    m_nLayoutArg = bAny;
}
MS2_REPLACE_METHOD(0x1422E6D00, UIAlignWidgetManager, RequestLayout, 34, 0xD80EB384);

// @0x1422e6d30
void UIAlignWidgetManager::ProcessPendingLayout()
{
    if (m_bLayoutPending != 0)
    {
        LayoutAllWidgets(m_nLayoutArg);
        m_bLayoutPending = 0;
        m_nLayoutArg = 0;
    }
}
MS2_REPLACE_METHOD(0x1422E6D30, UIAlignWidgetManager, ProcessPendingLayout, 67, 0xF69AB0F6);

// @0x1422e6d80
void UIAlignWidgetManager::LayoutAllWidgets(int bAny)
{
    POSITION pos = m_listWidgets.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<UIAlignWidget> spWidget = m_listWidgets.GetNext(pos);
        if (spWidget.get() != NULL)
            spWidget->LayoutEntities(bAny);
    }
}
MS2_REPLACE_METHOD(0x1422E6D80, UIAlignWidgetManager, LayoutAllWidgets, 143, 0x8E6BFA2A);

// @0x1422e6e20
void UIAlignWidgetManager::SetXmlLoader(Delegate<bool(TiXmlDocument&)> loader)
{
    ms_kXmlLoader = loader;
}
// Not hooked: by-value Delegate parameter (the thunk cannot copy it).
