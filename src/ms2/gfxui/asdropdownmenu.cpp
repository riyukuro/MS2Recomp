// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). ASDropdownMenu, the CLIK DropdownMenu wrapper of the GFx UI
// library.
// MS2-UNIT: ?\asdropdownmenu.cpp
// MS2-RANGE: 0x1422df570-0x1422e07c0 .text$mn
//
// The unit name and directory are assumed (the GFx UI library 0x1422b0000-0x142304000 has no __FILE__ strings). The
// class is declared in src/ms2/placeholder/asdropdownmenu.h. The rows of the "dataProvider" array are AS objects
// (ASDataProvider::FUN_1422df140 = requestItemAt); the lookups skip rows that are not valid values.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"

#include "ms2/placeholder/asdropdownmenu.h"

#include "hook/ms2hook.h"

#ifdef MS2_GMS2
// The callers know that the getter keeps no pointer to its result: the body is needed in front of them.
template <class T> MS2Ptr<T> AScript::FUN_1422de460(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
    {
        MS2Ptr<T> sp(new T(v, m_nMovieId));
        return sp;
    }
    return 0;
}
#endif  // MS2_GMS2

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> ASCallback;

CStringW XmlWide(const char* sz);                         // a UTF-8 text as a wide string

// @0x1422df570
ASDropdownMenu::ASDropdownMenu(const Scaleform::GFx::Value& v, int nMovieId)
    : ASButton(v, nMovieId)
{
}

// @0x1422df5c0
ASDropdownMenu::~ASDropdownMenu()
{
}

// @0x1422df5f0
void ASDropdownMenu::SetMenuRowCount(unsigned nRows)
{
    SetMemberUInt("menuRowCount", nRows);
}
MS2_REPLACE_METHOD(0x1422DF5F0, ASDropdownMenu, SetMenuRowCount, 40, 0x7A0CCA4B);

// @0x1422df620
unsigned ASDropdownMenu::GetMenuRowCount()
{
    return (unsigned)GetMember("menuRowCount").GetNumber();
}
MS2_REPLACE_METHOD(0x1422DF620, ASDropdownMenu, GetMenuRowCount, 93, 0x40B7F249);

// @0x1422df690
void ASDropdownMenu::SetSelectedIndex(int nIndex)
{
    SetIntMember("selectedIndex", nIndex);
}
MS2_REPLACE_METHOD(0x1422DF690, ASDropdownMenu, SetSelectedIndex, 40, 0x7A1DE66E);

// @0x1422df6c0
int ASDropdownMenu::GetSelectedIndex()
{
    return GetMember("selectedIndex").GetInt();
}
MS2_REPLACE_METHOD(0x1422DF6C0, ASDropdownMenu, GetSelectedIndex, 88, 0x496FF0DA);

// Not hooked: v is copied into a by-value argument.
// @0x1422df720
void ASDropdownMenu::SetDataProvider(const Scaleform::GFx::Value& v)
{
    FUN_1409adbe0("dataProvider", v);
}

// @0x1422df770
MS2Ptr<ASDataProvider> ASDropdownMenu::GetDataProvider()
{
    return FUN_1422de460<ASDataProvider>("dataProvider");
}
MS2_REPLACE_METHOD(0x1422DF770, ASDropdownMenu, GetDataProvider, 102, 0xE0511B08);

// @0x1422df7e0
void ASDropdownMenu::SetLabelField(const CStringW& strField)
{
    SetWStringMember("labelField", strField);
}
MS2_REPLACE_METHOD(0x1422DF7E0, ASDropdownMenu, SetLabelField, 72, 0xE38F5BD2);

// @0x1422df830
CStringW ASDropdownMenu::GetLabelField()
{
    return GetMember("labelField").GetStringW();
}
MS2_REPLACE_METHOD(0x1422DF830, ASDropdownMenu, GetLabelField, 123, 0x9014A7E4);

// @0x1422df8c0
void ASDropdownMenu::SetScrollBar(const CStringW& strScrollBar)
{
    SetWStringMember("scrollBar", strScrollBar);
}
MS2_REPLACE_METHOD(0x1422DF8C0, ASDropdownMenu, SetScrollBar, 72, 0xF873AC3B);

// @0x1422df910
CStringW ASDropdownMenu::GetScrollBar()
{
    return GetMember("scrollBar").GetStringW();
}
MS2_REPLACE_METHOD(0x1422DF910, ASDropdownMenu, GetScrollBar, 123, 0x95D5B205);

// @0x1422df9a0
void ASDropdownMenu::AddListIndexChangeHandler(const ASCallback& cb, void* pUser)
{
    AddEventListener("listIndexChange", cb, false, 0, 0, pUser);
}
MS2_REPLACE_METHOD(0x1422DF9A0, ASDropdownMenu, AddListIndexChangeHandler, 113, 0x34C5E2DF);

// @0x1422dfa20
void ASDropdownMenu::RemoveListIndexChangeHandler(const ASCallback& cb)
{
    RemoveEventListener("listIndexChange", cb, false);
}
MS2_REPLACE_METHOD(0x1422DFA20, ASDropdownMenu, RemoveListIndexChangeHandler, 82, 0x9C5252F7);

// @0x1422dfa80
void ASDropdownMenu::SetTitle(const CStringW& strTitle)
{
    SetWStringMember("title", strTitle);
}
MS2_REPLACE_METHOD(0x1422DFA80, ASDropdownMenu, SetTitle, 72, 0xBB1E7B75);

// @0x1422dfad0
void ASDropdownMenu::Open()
{
    Invoke("open");
}
MS2_REPLACE_METHOD(0x1422DFAD0, ASDropdownMenu, Open, 46, 0x00D306D2);

// @0x1422dfb10
void ASDropdownMenu::Close()
{
    Invoke("close");
}
MS2_REPLACE_METHOD(0x1422DFB10, ASDropdownMenu, Close, 46, 0x60A05DC3);

// @0x1422dfb50
void ASDropdownMenu::vfunc_23()
{
    Invoke("invalidateSelectedIndex");
}
MS2_REPLACE_METHOD(0x1422DFB50, ASDropdownMenu, vfunc_23, 46, 0xB1A1A358);

// @0x1422dfb90
unsigned ASDropdownMenu::GetItemCount()
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get())
        return spProvider->GetLength();
    return 0;
}
MS2_REPLACE_METHOD(0x1422DFB90, ASDropdownMenu, GetItemCount, 114, 0x8F92B07F);

// @0x1422dfc10
void ASDropdownMenu::ClearItems()
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get())
        spProvider->Clear();
}
MS2_REPLACE_METHOD(0x1422DFC10, ASDropdownMenu, ClearItems, 83, 0xE63C0AA2);

// @0x1422dfc70
void ASDropdownMenu::AddItemRow(const ASObj& row)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get())
        spProvider->PushObj(row);
}
MS2_REPLACE_METHOD(0x1422DFC70, ASDropdownMenu, AddItemRow, 93, 0xAF8585F2);

// @0x1422dfce0
void ASDropdownMenu::AddItemLabel(const CStringW& strLabel)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get()) {
        ASObj row(2);
        row.SetWStringMember("label", strLabel);
        spProvider->PushObj(row);
    }
}
MS2_REPLACE_METHOD(0x1422DFCE0, ASDropdownMenu, AddItemLabel, 185, 0xB5C5021F);

// @0x1422dfda0
void ASDropdownMenu::SelectItemByLabel(const CStringW& strLabel)
{
    SelectByStringField("label", strLabel);
}
MS2_REPLACE_METHOD(0x1422DFDA0, ASDropdownMenu, SelectItemByLabel, 79, 0x37057D01);

// @0x1422dfe00
CStringW ASDropdownMenu::GetSelectedLabel()
{
    if (GetSelectedIndex() < 0)
        return L"";
    if (GetSelectedIndex() >= (int)GetItemCount())
        return L"";
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get()) {
        AScript row = spProvider->GetItemAt(GetSelectedIndex());
        Scaleform::GFx::Value v = row.GetMember("label");
        if (v.IsString())
            return XmlWide(v.GetString());
        if (v.IsStringW())
            return v.GetStringW();
    }
    return L"";
}
MS2_REPLACE_METHOD(0x1422DFE00, ASDropdownMenu, GetSelectedLabel, 563, 0x9C3F8B63);

// @0x1422e0040
void ASDropdownMenu::SelectByIntField(const CString& strField, int nValue)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get()) {
        for (unsigned __int64 i = 0; i < GetItemCount(); ++i) {
            AScript row = spProvider->GetItemAt((unsigned)i);
            if (row.GetValue().IsObject()) {
                Scaleform::GFx::Value v = row.GetMember(strField);
                if (v.IsString() && nValue == v.GetInt()) {
                    SetSelectedIndex((int)i);
                    return;
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422E0040, ASDropdownMenu, SelectByIntField, 342, 0x34ED6EFB);

// @0x1422e01a0
void ASDropdownMenu::SelectByUIntField(const CString& strField, unsigned nValue)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get()) {
        for (unsigned __int64 i = 0; i < GetItemCount(); ++i) {
            AScript row = spProvider->GetItemAt((unsigned)i);
            if (row.GetValue().IsObject()) {
                Scaleform::GFx::Value v = row.GetMember(strField);
                if (v.IsString() && nValue == v.GetUInt()) {
                    SetSelectedIndex((int)i);
                    return;
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422E01A0, ASDropdownMenu, SelectByUIntField, 342, 0xFF4CC8CB);

// @0x1422e0300
void ASDropdownMenu::SelectByStringField(const CString& strField, const CStringW& strValue)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get()) {
        for (unsigned __int64 i = 0; i < GetItemCount(); ++i) {
            AScript row = spProvider->GetItemAt((unsigned)i);
            if (row.GetValue().IsObject()) {
                Scaleform::GFx::Value v = row.GetMember(strField);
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
MS2_REPLACE_METHOD(0x1422E0300, ASDropdownMenu, SelectByStringField, 520, 0xB3466B0E);

// @0x1422e0510
void ASDropdownMenu::RemoveItemAt(int nIndex)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get())
        spProvider->Splice(nIndex, 1);
}
MS2_REPLACE_METHOD(0x1422E0510, ASDropdownMenu, RemoveItemAt, 97, 0x17543C3E);

// @0x1422e0580
void ASDropdownMenu::RemoveItemByLabel(const CStringW& strLabel)
{
    MS2Ptr<ASDataProvider> spProvider = GetDataProvider();
    if (spProvider.get()) {
        for (unsigned __int64 i = 0; i < GetItemCount(); ++i) {
            AScript row = spProvider->GetItemAt((unsigned)i);
            if (row.GetValue().IsObject()) {
                Scaleform::GFx::Value v = row.GetMember("label");
                if (v.IsString()) {
                    if (strLabel == XmlWide(v.GetString())) {
                        RemoveItemAt((int)i);
                        return;
                    }
                }
                if (v.IsStringW()) {
                    if (strLabel == v.GetStringW()) {
                        RemoveItemAt((int)i);
                        return;
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422E0580, ASDropdownMenu, RemoveItemByLabel, 505, 0xB5CB57B9);

// MS2-PIN: ??_GASDropdownMenu@@UEAAPEAXI@Z 0x1422e0780
