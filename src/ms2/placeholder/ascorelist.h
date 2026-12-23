// ascorelist.h - PLACEHOLDER for the GFx list / dropdown component wrappers. NOT an original header. Classes (RTTI names
// read from the vftables their ctors store; every one is 0x88 bytes, the size the exe child factories allocate):
//   ASCoreList : ASUIComponent             ctor 0x1422dcc20, vftable 0x143113210
//   ASScrollingList : ASCoreList           ctor 0x1422e1720, vftable 0x143114518 (factory 0x140bc61d0)
//   ASListItemRenderer : ASButton          ctor 0x1422e1c50, dtor 0x1422e1ca0, vftable 0x143114740
//   ASItemRendererBase : ASListItemRenderer ctor 0x1422e1f00, vftable 0x143114810 (factory 0x140bc6120)
//   ASDropdownMenu : ASButton              ctor 0x1422df570, vftable 0x143113d70 (factory 0x140bbe120)
// ASTileList (astilelist.h) is another ASCoreList; it predates this header and folds ASCoreList into itself. Older units
// carry unit-local views of the same objects (Unk_SdRow / Unk_CadGiftClip = ASItemRendererBase, Unk_SdList /
// Unk_CadGiftList = ASScrollingList, Unk_PsCombo / Unk_DpCombo = ASDropdownMenu); new code should use these classes.
// Only what recovered code calls is declared.
#pragma once

#include "ms2/ms2layout.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/delegate.h"
class AScript; typedef AScript ASObj;   // ASObj is a typedef of AScript (asobj.h)

class ASCoreList : public ASUIComponent
{
public:
    ASCoreList(int nMovieId);                                           // 0x1422dcbe0 (a fresh component; ASTileList(int), astilelist.cpp)
    ASCoreList(const Scaleform::GFx::Value& v, int nMovieId);          // 0x1422dcc20
    virtual ~ASCoreList();                                              // 0x1422dcc70 (scalar deleting 0x1422de550)
    // ---- recovered with ?\ascorelist.cpp (src/ms2/gfxui/ascorelist.cpp, 0x1422dcbe0-0x1422de590); names are Ghidra's,
    // the comments name the CLIK CoreList member each one uses ----
    void SetSelectedIndex(int nIndex);                                     // set "selectedIndex" (-1: none)
    int GetSelectedIndex();                                                // "selectedIndex"
    MS2Ptr<class ASDataProvider> GetDataProvider();                       // "dataProvider" (null if it is not an object)
    void SetItemRendererList(Scaleform::GFx::Value list);                     // set "itemRendererList" (by value: the callee destroys it)
    void AddListIndexChangeHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser);   // add a "listIndexChange" listener
    void RemoveListIndexChangeHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb);                // remove the "listIndexChange" listener
    void SetEmptyItemCount(int nCount);                                     // a data provider of nCount undefined entries (slot 25)
    void SetRowCount(unsigned nRows);                                 // set "rowCount"
    unsigned GetRowCount();                                           // "rowCount"
    void ScrollToIndex(int nIndex);                                     // scrollToIndex(index)
    void ScrollToSelected();                                               // scrollToSelected()
    unsigned GetItemCount();                                           // the entry count (0 without a data provider; asscrollinglist.cpp: `< 0` is an unsigned test)
    void FUN_1422dd1d0();                                               // remove every entry
    void AddItem(const ASObj& item);                        // append an entry
    void AddLabelItemA(const CString& strLabel);                        // append a { label } entry (narrow text)
    void AddLabelItemW(const CStringW& strLabel);                       // append a { label } entry
    void SelectByLabelA(const CString& strLabel);                        // select the entry with this label (narrow text)
    void SelectByLabelW(const CStringW& strLabel);                       // select the entry with this label
    CString GetSelectedLabelA();                                            // the selected entry's label (narrow text)
    CStringW GetSelectedLabelW();                                           // the selected entry's label ("" if none)
    bool GetSelectedItem(AScript& item);                                  // the selected entry (false if none)
    void SelectByIntMember(const CString& strMember, int nValue);           // select the first entry whose member is a string with GetInt() == nValue
    void SelectByUIntMember(const CString& strMember, int nValue);           // the same with GetUInt()
    void SelectByStringMember(const CString& strMember, const CStringW& strValue);   // select the first entry whose member equals strValue
    void RemoveItemAt(int nIndex);                                     // remove the entry at an index
    void RemoveItemByLabel(const CString& strLabel);                        // remove the first entry with this label
    // "itemPress" / "itemClick" / "itemRollOver" / "itemRollOut" / "itemDoubleClick" listeners: add (pUser: the AS
    // function object's user data), remove
    void AddItemPressHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser);
    void RemoveItemPressHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb);
    void AddItemClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser);
    void RemoveItemClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb);
    void AddItemRollOverHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser);
    void RemoveItemRollOverHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb);
    void AddItemRollOutHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser);
    void RemoveItemRollOutHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb);
    void AddItemDoubleClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, void* pUser);
    void RemoveItemDoubleClickHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb);
    // Slot 23 override and the new slot 25 (vftable 0x143113210; ASTileCacheList overrides 25). Opt-in with the
    // ASUIComponent slots (MS2_ASUICOMPONENT_SLOTS): without them slot 25 would land on index 16.
#ifdef MS2_ASUICOMPONENT_SLOTS
    virtual void vfunc_23();                                            // 23 0x1422dd090 invalidateSelectedIndex()
    virtual void vfunc_25(const Scaleform::GFx::Value& data);           // 25 0x1422dcd30 set "dataProvider"
#endif
};
MS2_CHECK_SIZE(ASCoreList, 0x88);

class ASScrollingList : public ASCoreList
{
public:
    ASScrollingList(const Scaleform::GFx::Value& v, int nMovieId);     // 0x1422e1720
    virtual ~ASScrollingList();                                         // 0x1422e1770
    void ScrollToEnd();                                               // show every entry (row count = entry count)
    void SetScrollPosition(int nPosition);                                  // set "scrollPosition"
    int GetScrollPosition();                                                // "scrollPosition" (the first visible row)
    void AddListIndexChangeListener(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& onChange);   // add a "listIndexChange" listener
    void RemoveListIndexChangeListener(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& onChange);   // remove the "listIndexChange" listener
    void FUN_1422e1970(int nIndex, ASObj& row);                   // replace a data provider entry
    void SetRendererData(int nIndex, ASObj& row);                   // "setData" on the visible renderer of an entry
};
MS2_CHECK_SIZE(ASScrollingList, 0x88);

class ASListItemRenderer : public ASButton
{
public:
    ASListItemRenderer(CString strLinkage, int nMovieId);              // 0x1422e1ba0 (a new clip of the linkage class)
    ASListItemRenderer(const Scaleform::GFx::Value& v, int nMovieId);  // 0x1422e1c50
    virtual ~ASListItemRenderer();                                      // 0x1422e1ca0 (scalar deleting 0x1422e2040)
    // recovered with ?\aslistitemrenderer.cpp (src/ms2/gfxui/aslistitemrenderer.cpp)
    bool FUN_1422e1cd0();                                               // "focusable" (the exe tests IsBool(), not the value)
    void SetFocusable(bool bFocusable);                                // set "focusable"
    unsigned int GetIndex();                                       // "index"
    void SetIndex(unsigned int nIndex);                            // set "index"
    bool FUN_1422e1df0();                                               // "selectable" (IsBool(), as above)
    void SetSelectable(bool bSelectable);                               // set "selectable"
};
MS2_CHECK_SIZE(ASListItemRenderer, 0x88);

class ASItemRendererBase : public ASListItemRenderer
{
public:
    ASItemRendererBase(CString strLinkage, int nMovieId);              // 0x1422e1e80
    ASItemRendererBase(const Scaleform::GFx::Value& v, int nMovieId);  // 0x1422e1f00
    // implicit virtual dtor 0x1422e1fe0 (no vptr store: it only calls ~ASListItemRenderer; scalar deleting 0x1422e2000)
    // Registers the row's "set data" callback (the AS "fnSetData" member); pUser comes back in Params::pUserData.
    // onData by value: the callee destroys it.
    void SetDataHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> onData, void* pUser);
};
MS2_CHECK_SIZE(ASItemRendererBase, 0x88);

class ASDropdownMenu : public ASButton
{
public:
    ASDropdownMenu(const Scaleform::GFx::Value& v, int nMovieId);      // 0x1422df570
    virtual ~ASDropdownMenu();
    void SetMenuRowCount(unsigned nRowCount);                           // 0x1422df5f0 the number of visible rows
    void SetSelectedIndex(int nIndex);                                     // select an entry
    int GetSelectedIndex();                                                // the selected entry
    // Registers the selection-change callback; pUser comes back in Params::pUserData.
    void AddListIndexChangeHandler(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& onChange, void* pUser);   // 0x1422df9a0
    void AddItemLabel(const CStringW& strLabel);                       // append an entry
    void ClearItems();                                               // remove every entry
    unsigned GetItemCount();                                           // the entry count (0 without a data provider)
    CStringW GetSelectedLabel();                                           // the selected row's "label"
    void AddItemRow(const ASObj& row);                         // append a row object
    void SetDataProvider(const Scaleform::GFx::Value& v);                 // set "dataProvider" (asdropdownmenu.cpp)
    MS2Ptr<class ASDataProvider> GetDataProvider();                       // "dataProvider" (asdropdownmenu.cpp)
    void FUN_140f1fe00(const CString& strMember, __int64* pOut);        // 0x140f1fe00 the selected entry's member (inline COMDAT, defined in uiblackmarketpagemeso.cpp)
};
MS2_CHECK_SIZE(ASDropdownMenu, 0x88);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_ASCoreList__GetDataProvider
inline MS2Ptr<ASDataProvider> ASCoreList::GetDataProvider()
{
    return FUN_1422de460<ASDataProvider>("dataProvider");
}
#endif
#endif  // MS2_GMS2
