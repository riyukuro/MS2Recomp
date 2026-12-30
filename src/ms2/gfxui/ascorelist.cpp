// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). ASCoreList, the wrapper of the CLIK CoreList component (the
// base of the list / tile list wrappers): selection, data provider, row count, label lookups and item listeners.
// MS2-UNIT: ?\ascorelist.cpp
// MS2-RANGE: 0x1422dcbe0-0x1422de590 .text$mn
// MS2-PIN: ??_GASCoreList@@UEAAPEAXI@Z 0x1422de550
//
// The unit name and directory are assumed (the GFx UI library 0x1422b0000-0x142304000 has no __FILE__ strings). Unit
// boundaries: the previous obj's tail ends at 0x1422dcbe0; ASInteractiveObject's ctor starts the next obj (after this
// obj's memmove_s-less COMDAT tail) at 0x1422de680. The class is declared in src/ms2/placeholder/ascorelist.h. The tail
// holds the "dataProvider" binder AScript::FUN_1422de460<ASDataProvider>, MS2Ptr<ASDataProvider>::MS2Ptr(int) / get
// and the scalar deleting dtor.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"

#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#include "hook/ms2hook.h"

// new ASDataProvider(v, nMovieId) in an MS2Ptr (inline COMDAT, first emitted in uiwritemusicdialog.cpp).
MS2Ptr<ASDataProvider> CreateDataProvider(int nMovieId, Scaleform::GFx::Value& v);
// Text conversions (the CP_ACP helpers of the string utilities; the int is the code page / flags, 0 here).
CStringW XmlWide(const char* sz);                                 // CStringW from a narrow string
CStringW FUN_14016a730(const char* sz, int n);                          // narrow -> wide
CString FUN_14016a600(const wchar_t* sz, int n);                        // wide -> narrow
CString FUN_1409a23d0(const char* sz, int n);                           // CString from a narrow string

// @0x1422dcbe0
ASCoreList::ASCoreList(int nMovieId)
    : ASUIComponent(nMovieId)
{
}

// @0x1422dcc20
ASCoreList::ASCoreList(const Scaleform::GFx::Value& v, int nMovieId)
    : ASUIComponent(v, nMovieId)
{
}

// @0x1422dcc70
ASCoreList::~ASCoreList()
{
}

// @0x1422dcca0
void ASCoreList::SetSelectedIndex(int nIndex)
{
    SetIntMember("selectedIndex", nIndex);
}
MS2_REPLACE_METHOD(0x1422DCCA0, ASCoreList, SetSelectedIndex, 40, 0xA4D98BED);

// @0x1422dccd0
int ASCoreList::GetSelectedIndex()
{
    return GetMember("selectedIndex").GetInt();
}
MS2_REPLACE_METHOD(0x1422DCCD0, ASCoreList, GetSelectedIndex, 88, 0x868A3740);

// @0x1422dcd30
void ASCoreList::vfunc_25(const Scaleform::GFx::Value& data)
{
    FUN_1409adbe0("dataProvider", data);
}
MS2_REPLACE_METHOD(0x1422DCD30, ASCoreList, vfunc_25, 71, 0x8F03E154);

// @0x1422dcd80
MS2Ptr<ASDataProvider> ASCoreList::GetDataProvider()
{
    return FUN_1422de460<ASDataProvider>("dataProvider");
}
MS2_REPLACE_METHOD(0x1422DCD80, ASCoreList, GetDataProvider, 102, 0x78BAC401);

// @0x1422dcdf0
void ASCoreList::SetItemRendererList(Scaleform::GFx::Value list)
{
    FUN_1409adbe0("itemRendererList", list);
}

// @0x1422dce60
void ASCoreList::AddListIndexChangeHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser)
{
    AddEventListener("listIndexChange", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DCE60, ASCoreList, AddListIndexChangeHandler, 113, 0x57168289);

// @0x1422dcee0
void ASCoreList::RemoveListIndexChangeHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb)
{
    RemoveEventListener("listIndexChange", cb, false);
}
MS2_REPLACE_METHOD(0x1422DCEE0, ASCoreList, RemoveListIndexChangeHandler, 82, 0x0DA72E52);

// @0x1422dcf40
void ASCoreList::SetEmptyItemCount(int nCount)
{
    ASDataProvider provider(2);
    for (unsigned i = 0; i < (unsigned)nCount; i++)
        provider.PushValue(Scaleform::GFx::Value());
    vfunc_25(provider.FUN_1422bb890());
}
MS2_REPLACE_METHOD(0x1422DCF40, ASCoreList, SetEmptyItemCount, 186, 0xEC17C3DB);

// @0x1422dd000
void ASCoreList::SetRowCount(unsigned nRows)
{
    SetMemberUInt("rowCount", nRows);
}
MS2_REPLACE_METHOD(0x1422DD000, ASCoreList, SetRowCount, 40, 0x53A95978);

// @0x1422dd030
unsigned ASCoreList::GetRowCount()
{
    return GetMember("rowCount").GetUInt();
}
MS2_REPLACE_METHOD(0x1422DD030, ASCoreList, GetRowCount, 88, 0xFDCD74D5);

// @0x1422dd090
void ASCoreList::vfunc_23()
{
    Invoke("invalidateSelectedIndex");
}
MS2_REPLACE_METHOD(0x1422DD090, ASCoreList, vfunc_23, 46, 0xC115623E);

// @0x1422dd0d0
void ASCoreList::ScrollToIndex(int nIndex)
{
    Invoke("scrollToIndex", nIndex);
}
MS2_REPLACE_METHOD(0x1422DD0D0, ASCoreList, ScrollToIndex, 55, 0x4A289BC8);

// @0x1422dd110
void ASCoreList::ScrollToSelected()
{
    Invoke("scrollToSelected");
}
MS2_REPLACE_METHOD(0x1422DD110, ASCoreList, ScrollToSelected, 46, 0x219EFD1F);

// @0x1422dd150
unsigned ASCoreList::GetItemCount()
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0)
        return spProvider->GetLength();
    return 0;
}
MS2_REPLACE_METHOD(0x1422DD150, ASCoreList, GetItemCount, 114, 0xB2513273);

// @0x1422dd1d0
void ASCoreList::FUN_1422dd1d0()
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0)
        spProvider->Clear();
}
MS2_REPLACE_METHOD(0x1422DD1D0, ASCoreList, FUN_1422dd1d0, 83, 0xC4AB9264);

// @0x1422dd230
void ASCoreList::AddItem(const ASObj& item)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0)
        spProvider->PushObj(item);
}
MS2_REPLACE_METHOD(0x1422DD230, ASCoreList, AddItem, 93, 0x32872065);

// @0x1422dd2a0
void ASCoreList::AddLabelItemA(const CString& strLabel)
{
    AddLabelItemW(FUN_14016a730(strLabel, 0));
}
MS2_REPLACE_METHOD(0x1422DD2A0, ASCoreList, AddLabelItemA, 97, 0x1403C126);

// @0x1422dd310
void ASCoreList::AddLabelItemW(const CStringW& strLabel)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        AScript item(2);
        item.SetWStringMember("label", strLabel);
        spProvider->PushObj(static_cast<const ASObj&>(item));
    }
}
MS2_REPLACE_METHOD(0x1422DD310, ASCoreList, AddLabelItemW, 185, 0x2E2BB395);

// @0x1422dd3d0
void ASCoreList::SelectByLabelA(const CString& strLabel)
{
    SelectByLabelW(FUN_14016a730(strLabel, 0));
}
MS2_REPLACE_METHOD(0x1422DD3D0, ASCoreList, SelectByLabelA, 97, 0xFB42E999);

// @0x1422dd440
void ASCoreList::SelectByLabelW(const CStringW& strLabel)
{
    SelectByStringMember("label", strLabel);
}
MS2_REPLACE_METHOD(0x1422DD440, ASCoreList, SelectByLabelW, 79, 0x7B589F68);

// @0x1422dd4a0
CString ASCoreList::GetSelectedLabelA()
{
    return FUN_14016a600(GetSelectedLabelW(), 0);
}
MS2_REPLACE_METHOD(0x1422DD4A0, ASCoreList, GetSelectedLabelA, 120, 0xCECA77F3);

// @0x1422dd520
CStringW ASCoreList::GetSelectedLabelW()
{
    if (GetSelectedIndex() < 0)
        return L"";
    if (GetSelectedIndex() >= (int)GetItemCount())
        return L"";
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        AScript item = spProvider->GetItemAt(GetSelectedIndex());
        Scaleform::GFx::Value label = item.GetMember("label");
        if (label.IsString())
            return XmlWide(label.GetString());
        if (label.IsStringW())
            return label.GetStringW();
    }
    return L"";
}
MS2_REPLACE_METHOD(0x1422DD520, ASCoreList, GetSelectedLabelW, 563, 0x2F910C4C);

// @0x1422dd760
bool ASCoreList::GetSelectedItem(AScript& item)
{
    if (GetSelectedIndex() < 0)
        return false;
    if (GetSelectedIndex() >= (int)GetItemCount())
        return false;
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        item = spProvider->GetItemAt(GetSelectedIndex());
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x1422DD760, ASCoreList, GetSelectedItem, 270, 0x7C7A42D0);

// @0x1422dd880
void ASCoreList::SelectByIntMember(const CString& strMember, int nValue)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        for (unsigned __int64 i = 0; i < GetItemCount(); i++) {
            AScript item = spProvider->GetItemAt((unsigned)i);
            if (item.GetValue().IsObject()) {
                Scaleform::GFx::Value v = item.GetMember(strMember);
                if (v.IsString() && nValue == (int)v.GetInt()) {
                    SetSelectedIndex((int)i);
                    return;
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422DD880, ASCoreList, SelectByIntMember, 342, 0x49ECAC2A);

// @0x1422dd9e0
void ASCoreList::SelectByUIntMember(const CString& strMember, int nValue)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        for (unsigned __int64 i = 0; i < GetItemCount(); i++) {
            AScript item = spProvider->GetItemAt((unsigned)i);
            if (item.GetValue().IsObject()) {
                Scaleform::GFx::Value v = item.GetMember(strMember);
                if (v.IsString() && nValue == (int)v.GetUInt()) {
                    SetSelectedIndex((int)i);
                    return;
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422DD9E0, ASCoreList, SelectByUIntMember, 342, 0x477F9403);

// @0x1422ddb40
void ASCoreList::SelectByStringMember(const CString& strMember, const CStringW& strValue)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        for (unsigned __int64 i = 0; i < GetItemCount(); i++) {
            AScript item = spProvider->GetItemAt((unsigned)i);
            if (item.GetValue().IsObject()) {
                Scaleform::GFx::Value v = item.GetMember(strMember);
                if (v.IsString()) {
                    if (strValue == XmlWide(v.GetString())) {
                        SetSelectedIndex((int)i);
                        return;
                    }
                }
                if (v.IsStringW()) {
                    if (strValue == v.GetStringW()) {
                        SetSelectedIndex((int)i);
                        return;
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422DDB40, ASCoreList, SelectByStringMember, 520, 0x13C98F26);

// @0x1422ddd50
void ASCoreList::RemoveItemAt(int nIndex)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0)
        spProvider->Splice(nIndex, 1);
}
MS2_REPLACE_METHOD(0x1422DDD50, ASCoreList, RemoveItemAt, 97, 0x39902CE9);

// @0x1422dddc0
void ASCoreList::RemoveItemByLabel(const CString& strLabel)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get() != 0) {
        for (unsigned __int64 i = 0; i < GetItemCount(); i++) {
            AScript item = spProvider->GetItemAt((unsigned)i);
            if (item.GetValue().IsObject()) {
                Scaleform::GFx::Value v = item.GetMember("label");
                if (v.IsString()) {
                    if (strLabel == FUN_1409a23d0(v.GetString(), 0)) {
                        RemoveItemAt((int)i);
                        return;
                    }
                }
                if (v.IsStringW()) {
                    if (strLabel == FUN_14016a600(v.GetStringW(), 0)) {
                        RemoveItemAt((int)i);
                        return;
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422DDDC0, ASCoreList, RemoveItemByLabel, 555, 0xE915060C);

// @0x1422de000
void ASCoreList::AddItemPressHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser)
{
    AddEventListener("itemPress", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DE000, ASCoreList, AddItemPressHandler, 113, 0x675E77BD);

// @0x1422de080
void ASCoreList::RemoveItemPressHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb)
{
    RemoveEventListener("itemPress", cb, false);
}
MS2_REPLACE_METHOD(0x1422DE080, ASCoreList, RemoveItemPressHandler, 82, 0xAACC32D8);

// @0x1422de0e0
void ASCoreList::AddItemClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser)
{
    AddEventListener("itemClick", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DE0E0, ASCoreList, AddItemClickHandler, 113, 0x37ABE2EC);

// @0x1422de160
void ASCoreList::RemoveItemClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb)
{
    RemoveEventListener("itemClick", cb, false);
}
MS2_REPLACE_METHOD(0x1422DE160, ASCoreList, RemoveItemClickHandler, 82, 0xA41ABAA3);

// @0x1422de1c0
void ASCoreList::AddItemRollOverHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser)
{
    AddEventListener("itemRollOver", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DE1C0, ASCoreList, AddItemRollOverHandler, 113, 0xC1476786);

// @0x1422de240
void ASCoreList::RemoveItemRollOverHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb)
{
    RemoveEventListener("itemRollOver", cb, false);
}
MS2_REPLACE_METHOD(0x1422DE240, ASCoreList, RemoveItemRollOverHandler, 82, 0xF83CB564);

// @0x1422de2a0
void ASCoreList::AddItemRollOutHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser)
{
    AddEventListener("itemRollOut", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DE2A0, ASCoreList, AddItemRollOutHandler, 113, 0x51B02349);

// @0x1422de320
void ASCoreList::RemoveItemRollOutHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb)
{
    RemoveEventListener("itemRollOut", cb, false);
}
MS2_REPLACE_METHOD(0x1422DE320, ASCoreList, RemoveItemRollOutHandler, 82, 0x2A8A2D84);

// @0x1422de380
void ASCoreList::AddItemDoubleClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser)
{
    AddEventListener("itemDoubleClick", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DE380, ASCoreList, AddItemDoubleClickHandler, 113, 0x8F06040A);

// @0x1422de400
void ASCoreList::RemoveItemDoubleClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb)
{
    RemoveEventListener("itemDoubleClick", cb, false);
}
MS2_REPLACE_METHOD(0x1422DE400, ASCoreList, RemoveItemDoubleClickHandler, 82, 0xB39E0A2C);

// @0x1422de460
#ifndef MS2_GMS2
template <class T> MS2Ptr<T> AScript::FUN_1422de460(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return CreateDataProvider(m_nMovieId, v);
    return MS2Ptr<T>(0);
}
#else   // MS2_GMS2
// The new object in an MS2Ptr; the movie id is read before the object is made.
template <class T> inline MS2Ptr<T> CreateObject(int nMovieId, Scaleform::GFx::Value& v)
{
    return new T(v, nMovieId);
}
// The callers know that the getter keeps no pointer to its result: the body is needed in front of them.
template <class T> MS2Ptr<T> AScript::FUN_1422de460(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return CreateObject<T>(m_nMovieId, v);
    return 0;
}
#endif  // !MS2_GMS2
