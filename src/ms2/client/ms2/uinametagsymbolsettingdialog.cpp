// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UINameTagSymbolSettingDialog: see
// uinametagsymbolsettingdialog.h.
// MS2-UNIT: ?\uinametagsymbolsettingdialog.cpp
// MS2-RANGE: 0x1400ef050-0x1400ef1c0 .text$di
// MS2-RANGE: 0x14131d910-0x14131e150 .text$mn
// MS2-PIN: ??_GUINameTagSymbolSettingDialog@@UEAAPEAXI@Z 0x14131e0e0
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uinametagsymbolsettingdialog.cpp"    // assumed

// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ascorelist.h"

#include "uinametagsymbolsettingdialog.h"
#include "uidailymissiondialog.h"

#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/nametagsymboltable.h"

static CString s_sortNames[] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_skill("skill");
static CString s_stun("stun");
static Unk_1402a9d70 s_conditionTable(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The two words of an MS2Ptr (null test is the second word).
struct Unk_NtHandle { void* m_0; void* m_8; };

struct Unk_NtPlayer;
class PCBase   // C3: member view for the former free stand-ins
{
public:
    unsigned short FUN_141661e00();
};

// The name tag symbol manager (global at 0x143ab05b8): its list of symbol ids is at +0x40.
class Unk_NtMgr
{
public:
    int FUN_1406c5a70(short nId);                                   // can this symbol be picked
    int FUN_1406c5c80(short nId);                                   // hidden
    int FUN_1406c5d60(short nId);                                   // owned
    CStringW FUN_1406c61a0(short nId, Unk_NtPlayer* pPlayer);       // icon path
    char m_pad_00[0x40];
    char m_ids[1];                                                  // +0x40 the id list
};
Unk_NtMgr* GetNametagSymbolTable();                                         // 0x14131e120 the manager
char* GetSymbolIds(Unk_NtMgr* p);                                  // 0x14131e130 &m_ids


#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};
void FUN_1422ba6e0();

class Unk_NtStrings : public CStringTable
{
public:
};
void FUN_140710590(COutPacket& packet);

// @0x14131e0b0
inline bool FUN_14131e0b0(CNametagSymbolDataPtr* p)
{
    return reinterpret_cast<Unk_NtHandle*>(p)->m_8 == 0;
}

// @0x14131d910
UINameTagSymbolSettingDialog::UINameTagSymbolSettingDialog()
{
    SetTweenEnabled(0);
    m_88 = 1;
}

// @0x14131d980
UINameTagSymbolSettingDialog::~UINameTagSymbolSettingDialog()
{
}

// @0x14131d9c0
CString UINameTagSymbolSettingDialog::GetTypeName()
{
    return "NameTagSymbolSettingDialog";
}
MS2_REPLACE_METHOD(0x14131D9C0, UINameTagSymbolSettingDialog, GetTypeName, 61, 0xCDA77D77);

// @0x14131da10
void UINameTagSymbolSettingDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}
MS2_REPLACE_METHOD(0x14131DA10, UINameTagSymbolSettingDialog, vfunc_67, 24, 0x6C682280);

// @0x14131da30
void UINameTagSymbolSettingDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    Unk_NtPlayer* pPlayer = ((struct Unk_NtPlayer*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    size_t nSelected = 0;
    if (MS2Ptr<ASScrollingList> spList = reinterpret_cast<UIDailyMissionDialog*>(this)->GetScrollingList("m_list"))
    {
        char* pIds = GetSymbolIds(GetNametagSymbolTable());
        int nRow = 0;
        for (size_t i = 0; i < reinterpret_cast<const CAtlArray<unsigned short>&>(*pIds).GetCount(); ++i)
        {
            unsigned short nId = reinterpret_cast<const CAtlArray<unsigned short>&>(*pIds)[i];
            CNametagSymbolDataPtr info = reinterpret_cast<CNametagSymbolTable*>(GetNametagSymbolTable())->GetData(nId);
            if (FUN_14131e0b0(&info))
                continue;
            if (GetNametagSymbolTable()->FUN_1406c5c80(nId) != 0)
                continue;
            ASObj row(2);
            row.FUN_1409c48f0("id", nId);
            row.SetWStringMember("icon", GetNametagSymbolTable()->FUN_1406c61a0(nId, pPlayer));
            row.SetBoolMember("disabled", GetNametagSymbolTable()->FUN_1406c5d60(nId) == 0);
            row.SetWStringMember("title", reinterpret_cast<Unk_NtStrings*>(TSingleton<CStringTable>::GetInstance())->FUN_141811980(0x27, nId));
            row.SetWStringMember("desc", reinterpret_cast<Unk_NtStrings*>(TSingleton<CStringTable>::GetInstance())->FUN_141811980(0x28, nId));
            if (info.operator->()->m_nBuffId != 0)
            {
                row.SetWStringMember("info", reinterpret_cast<CStringTable*>(reinterpret_cast<Unk_NtStrings*>(TSingleton<CStringTable>::GetInstance()))->FUN_141812290(info.operator->()->m_nBuffId,
                                                                       (short)info.operator->()->m_nBuffLv,
                                                                       CString("tooltipDescription")));
            }
            spList.operator->()->AddItem(row);
            if (nId == ((class PCBase*)(struct Unk_NtPlayer*)(pPlayer))->FUN_141661e00())
                nSelected = nRow;
            ++nRow;
        }
        spList.operator->()->vfunc_24(true);
        spList.operator->()->SetSelectedIndex(nSelected);
    }
}
MS2_REPLACE_METHOD(0x14131DA30, UINameTagSymbolSettingDialog, OnLoadComplete, 1203, 0x2FB46A41);

// @0x14131def0
int UINameTagSymbolSettingDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x14131DEF0, UINameTagSymbolSettingDialog, OnMessage, 60, 0x37A60664);

// @0x14131df40
int UINameTagSymbolSettingDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onOk", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            short nId = data.PopInt();
            if (GetNametagSymbolTable()->FUN_1406c5a70(nId) != 0)
            {
                COutPacket packet(static_cast<int>(SendOp::Insignia), 0);
                packet.WriteInt16(nId);
                FUN_140710590(packet);
            }
        }
        vfunc_67();
        return 1;
    }
    else
    {
        if (_stricmp("onCancel", szMethod) == 0)
        {
            vfunc_67();
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14131DF40, UINameTagSymbolSettingDialog, vfunc_28, 363, 0x33CFAF3D);

// @0x14131e120
Unk_NtMgr* GetNametagSymbolTable()
{
    return (Unk_NtMgr*)TSingleton<CNametagSymbolTable>::s_instance;
}

// @0x14131e130
char* GetSymbolIds(Unk_NtMgr* p)
{
    return p->m_ids;
}

// @0x14131e140
int UINameTagSymbolSettingDialog::vfunc_48()
{
    return 0x4ed5;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cafd30-0x142cafdc0 .text$yd
