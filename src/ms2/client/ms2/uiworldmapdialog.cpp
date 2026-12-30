// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIWorldMapDialog, the world map window: see
// uiworldmapdialog.h. The world map records (UIWorldMap::*) are in placeholder/uiworldmap.h, their owner
// WorldMapManager in placeholder/worldmapmanager.h.
// MS2-UNIT: ?\uiworldmapdialog.cpp
// MS2-RANGE: 0x14011f630-0x14011f750 .text$di
// MS2-RANGE: 0x141b53fc0-0x141b6db40 .text$mn
// MS2-PIN: ?GetValueAt@?$CAtlMap@HV?$MS2Ptr@VCQuestData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCQuestData@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCQuestData@@@@PEAU__POSITION@@@Z 0x141b69540 ; caller FUN_141b58f80 (the quest maps)
// MS2-PIN: ?GetValueAt@?$CAtlMap@IV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@QEAAAEAV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@PEAU__POSITION@@@Z 0x141b695b0 ; caller FUN_141b58f80 (the field npc map)
// MS2-PIN: memcpy_s 0x141b6d9f0 ; the ucrt inline (CAtlArray<unsigned>::Append of Values<unsigned>::Get)
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVUIWorldMapDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x141b628a0 ; prop
// MS2-PIN: ??$?8PEAVUIWorldMapDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x141b62910 ; prop
// MS2-PIN: ??$forward@AEAPEAU?$_List_node@V?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@PEAX@std@@@std@@YAAEAPEAU?$_List_node@V?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@PEAX@0@AEAPEAU10@@Z 0x141b67470 ; unique
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@0@AEAPEAU10@@Z 0x141b67480 ; unique
// MS2-PIN: ??$forward@AEAPEAUTooltipEntry@UIWorldMap@@@std@@YAAEAPEAUTooltipEntry@UIWorldMap@@AEAPEAU12@@Z 0x141b67490 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x141b679a0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@QEAA@AEBV0@@Z 0x141b67ae0 ; prop
// MS2-PIN: ??0?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@QEAA@PEAU?$_List_node@V?$MS2Ptr@VMapTile@UIWorldMap@@@@PEAX@1@PEBV?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@1@@Z 0x141b67cb0 ; unique
// MS2-PIN: ??0?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_List_node@V?$MS2Ptr@VMapTile@UIWorldMap@@@@PEAX@1@PEBV?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@1@@Z 0x141b67db0 ; unique
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ 0x141b67f10 ; unique
// MS2-PIN: ??0?$allocator@U?$_List_node@V?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141b68100 ; unique
// MS2-PIN: ??0?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@QEAA@XZ 0x141b68110 ; unique
// MS2-PIN: ??1?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@QEAA@XZ 0x141b685a0 ; prop
// MS2-PIN: ??7?$MS2Ptr@VIconInfo@UIWorldMap@@@@QEBA_NXZ 0x141b689f0 ; unique
// MS2-PIN: ??7?$MS2Ptr@VMapTile@UIWorldMap@@@@QEBA_NXZ 0x141b68a20 ; unique
// MS2-PIN: ??7?$MS2Ptr@VCFishingSpotData@@@@QEBA_NXZ 0x141b68a50 ; unique
// MS2-PIN: ??8?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@QEBA_NPEAVAddtionalInfo@UIWorldMap@@@Z 0x141b68a80 ; unique
// MS2-PIN: ??8?$MS2Ptr@VIconInfo@UIWorldMap@@@@QEBA_NPEAVIconInfo@UIWorldMap@@@Z 0x141b68b00 ; unique
// MS2-PIN: ??C?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@QEBAPEAVAddtionalInfo@UIWorldMap@@XZ 0x141b68c70 ; unique
// MS2-PIN: ??D?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@QEBAAEBV?$MS2Ptr@VMapTile@UIWorldMap@@@@XZ 0x141b68ca0 ; unique
// MS2-PIN: ?vfunc_48@UIWorldMapDialog@@UEAAHXZ 0x141b69530 ; unique
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@HV?$MS2Ptr@VCQuestData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCQuestData@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x141b69ea0 ; unique
// MS2-PIN: ?RemoveNode@?$CAtlMap@HV?$MS2Ptr@VCQuestData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCQuestData@@@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z 0x141b69f90 ; unique
// MS2-PIN: ?SetAt@?$CAtlMap@HV?$MS2Ptr@VCQuestData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCQuestData@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$MS2Ptr@VCQuestData@@@@@Z 0x141b6a050 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@std@@@2@XZ 0x141b6b700 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@std@@@2@XZ 0x141b6b710 ; unique
// MS2-PIN: ?_Unwrapped@?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@QEBAPEAV?$MS2Ptr@VMapTile@UIWorldMap@@@@XZ 0x141b6c8a0 ; unique
// MS2-PIN: ?begin@?$vector@UTooltipEntry@UIWorldMap@@V?$allocator@UTooltipEntry@UIWorldMap@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTooltipEntry@UIWorldMap@@@std@@@std@@@2@XZ 0x141b6caf0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141b6ce80 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141b6cee0 ; unique
// MS2-PIN: ?end@?$list@V?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@V?$allocator@V?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@std@@@2@XZ 0x141b6d130 ; prop
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141b6d430 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x141b6d460 ; unique
// MS2-PIN: ??$Call@VUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141b6d4a0 ; unique
// MS2-PIN: ??$Call@VUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x141b6d4e0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141b6d520 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIWorldMapDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141b6d580 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiworldmapdialog.cpp"    // assumed
#include <vcruntime_string.h>
#pragma function(memcpy, memset)   // memcpy_s 0x141b6d9f0 calls them
#include "ms2/placeholder/ms2stdafx.h"

#include "uiworldmapdialog.h"

#include <algorithm>

#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/unk_blocklist.h"
#include "ms2/placeholder/worldmapmanager.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/commonfiles/continentregiontable.h"
#include "ms2/placeholder/cquestmanagercommon.h"
#include "ms2/client/ms2/iteminfoslot.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/rewardpreviewitem.h"
#include "ms2/client/ms2/uidungeonroomdialog.h"
#include "ms2/client/ms2/uiworldchampionrewarddialog.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/cpartymember.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/client/ms2/statetaxicalldata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/ctaximanager.h"
#include "ms2/placeholder/ccashcallmanager.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/commonfiles/fieldmissiontable.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"
#include "ms2/commonfiles/fishsimultedata.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/commandchat.h"
#include "ms2/commonfiles/questmasktable.h"
#include "ms2/placeholder/formatstringid.h"

template <> MS2Ptr<ASTextInput> UISwfEntity::GetChild<ASTextInput>(const CString& strName);   // 0x140e35bd0, owned by uiinventorydialog

template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);   // 0x140ba7930, owned by unit_140ba6b20

template <> MS2Ptr<ASUIComponent> UISwfEntity::GetChild<ASUIComponent>(const CString& strName);   // 0x140c02990, template COMDAT of another unit
#pragma intrinsic(memcpy, memset)   // the inline memcpy_s above calls them; the bodies below inline them

// ---- unit-local views (names invented) --------------------------------------------------------------------------------

class ASDialog : public ASUIComponent { };

// The AS function object wrapping a delegate (the same view as uishopdialog.cpp).
class ASFunction : public AScript
{
public:
    ASFunction(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, __int64 nUser, int nMovieId);   // 0x1422c8430
    virtual ~ASFunction();
private:
    void* m_40;
};

// The entity list a WorldService model lookup returns (worldservice.h declares it incomplete).
struct Unk_WsC_TagPtr
{
#ifndef MS2_GMS2
    ~Unk_WsC_TagPtr();                                                      // 0x1409f20e0
#else   // MS2_GMS2
    ~Unk_WsC_TagPtr()                                                       // the list is the value of a counted object (+0x18)
    {
        if (m_8 != 0) {
            CPtred* p = (CPtred*)((char*)m_8 - 0x18);
            if (CPtred::ReleasePtred(p) == 0) {
                CPtred::AddRefPtred(p);
                CPtred::DeletePtred(p);
            }
            m_8 = 0;
        }
    }
#endif  // !MS2_GMS2
    ATL::CAtlList<efd::SmartPointer<egf::Entity> >* get() const { return (ATL::CAtlList<efd::SmartPointer<egf::Entity> >*)m_8; }   // 0x1409f2170
#ifndef MS2_GMS2
    ATL::CAtlList<efd::SmartPointer<egf::Entity> >* operator->() const;     // 0x1409f2190 (worldservice_1.cpp)
#else   // MS2_GMS2
    ATL::CAtlList<efd::SmartPointer<egf::Entity> >* operator->() const { return get(); }
#endif  // !MS2_GMS2
    void* m_0;
    void* m_8;
};

// ---- out-of-unit callees ----------------------------------------------------------------------------------------------
extern Unk_Inventory g_143ab2a90;                                           // the player's inventory
class Unk_PcFieldTable* GetWorldMapManager();   // C3: was GetWorldMapManager
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
void* FUN_140764020();   // C3: was FUN_140764020
void DestroyItemInfoSlot(const CString& strBindID);                               // release the items bound to the name
Scaleform::GFx::Value* FUN_1412dd680(Scaleform::GFx::Value* pOut, const wchar_t* sz);   // a string value
bool WorldMapTooltipLess(const UIWorldMap::TooltipEntry& a, const UIWorldMap::TooltipEntry& b);   // the tooltip line order (worldmapmanager.cpp)
void FUN_14151f200();                                                       // show the next queued message box
void XmlSetChildAttr(class TiXmlElement*, char const*, char const*, int, bool);   // C3: was FUN_140874440
int XmlGetChildAttr(class TiXmlElement*, char const*, char const*, int&);   // C3: was FUN_1408741a0
void FUN_140d73bc0(int nStrId, int nType, void* pListener, CStringW strTag);                     // a notice box by string id
void ShowMessageBox(CStringW strText, int nType, void* pListener, CStringW strTag);                           // a notice box
CStringW BlockFormat(int nStringId);                                        // a string table text by id
CStringW GetStringCommon(int nStringId);                                      // a string table text by id
CStringW GetStringByKey(CStringW strKey);                                    // a string table text by key
CStringW FUN_1401aa6a0(int nNpcId);                                         // the npc's name
template <class A, class B> CStringW FUN_14028dee0(int nStrId, const A& a, const B& b);   // the string-id text formatted with two args
template <class A> CStringW BlockFormat(int nStrId, const A& a);           // BlockFormat<int/unsigned/unsigned short>
template <class A, class B, class C> CStringW BlockFormat(int nStrId, const A& a, const B& b, const C& c);
CStringW FUN_14028dee0(int nStrId, const fmt::ArgList& args);               // a string table text by id, formatted
int GetCurrentChannel();                                                        // the current channel
float GetDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966f00)
MS2Ptr<CQuestData> GetQuestData(int nQuestId);                             // the quest's data record
int FUN_14074b050(CQuestData* pData);                                       // the quest's state
bool FUN_1407640c0(CQuestData* pData);
CStringW GetQuestName(int nQuestId);                                       // the quest's name
extern ATL::CAtlArray<unsigned int> DAT_143ab3058;                          // the fields with a world map icon
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);  // FormatStringId<CStringW, CStringW>
CStringW GetStringCommonByKey(const CStringW& strKey);                             // a string table text by key
Scaleform::GFx::Movie* GetMovie(int nMovieId);                                          // the movie of an id
int FUN_14037c450(CFieldMissionTable* pTable, int nRound);                  // there is a previous round
int FUN_14037c510(CFieldMissionTable* pTable, int nRound);                  // there is a next round
CString Name_14021a6b0(int nId);                                            // the name movie of an id
extern unsigned DAT_143ae0fb8;                                              // the debug "show all fields" switch
int FUN_141b71c00(unsigned short nLevel);                                   // the good taxi applies to the level
CStringW FUN_1409404f0(__int64 n);                                          // the number with separators
CStringW FUN_14016a730(const char* sz, int nCodePage);                     // widen
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& value);   // the index of a value or -1
extern ATL::CAtlArray<unsigned int> DAT_143ab3078;                                   // the taxi stops the player has found
void GetQuestConditionTexts(int nQuestId, ATL::CAtlArray<CStringW>& lines);          // the quest's mission tooltip lines
extern __int64 DAT_143ab2898;                                               // the player's meso
void* GetGameRule();   // C3: was GetGameRule
int FUN_140a55d20(CFieldDataCli* pField, CStringW* pstrError);             // the field can be entered (else the reason)
__int64 ScaleValue(__int64 nValue, float fRate);                        // a meso value scaled by a rate
enum SAType;   // C3: the special ability type (commonfiles/additionalactionadditional.h)
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> kHandler, CStringW strText);   // a yes/no box
void FUN_14151f150(MS2Ptr<CMsgBoxData> spBox);                              // show a message box
static MS2Ptr<CMsgBoxData> FUN_141b62e40(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> kHandler, __int64 nPrice);   // the priced prompt (below)
CStringW GetStringCommon(int nStrId);                                         // string table text by id
int FUN_1418fc760(char const*, void*, int, void*);   // C3: was FUN_1418fc760
class Unk_SingletonObj* GetRewardPreviewTable();   // C3: was GetRewardPreviewTable
class UIBossRewardPreviewDialog : public UIDialog { public: int SetNpcId(int nNpcId); };   // the boss reward preview (view)
template <class T> T* Unk_MmFindDialog(int nId);                            // the open dialog of an id (uiminimapentity.cpp)

#ifdef MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_MmFindDialog, T, int)
#endif  // MS2_GMS2
UIWorldChampionRewardDialog* FindWorldChampionRewardDialog(int nUiId);                      // the open world champion reward dialog
template <class T> T* Unk_GetUI(int nUiType);
static MS2Ptr<CMsgBoxData> CreateMsgBox(Delegate<bool(int, const CMsgBoxData&)> kHandler, CStringW strKey, CStringW strArg);   // the formatted prompt (below)

// Unk_CommandChat: placeholder/commandchat.h (the chat command record).
int FUN_141276f80(Unk_CommandChat* pRecord);                       // send a chat line
void CreateItemInfoSlot(const CString& strBindID, MS2Ptr<CItem> spItem, int a, int b, int c);   // bind an item under the name
void FUN_141415560(const CString& strBindID, ItemInfoSlot::CreateParam* pParam);   // bind a slot of the parameters under the name
// The client resources record (icon paths): +0x1d0 the stat point icon; 0x140cca050 the skill point icon of a kind.
class CommonResource { public: CString GetPath(int nKind); };   // C3: member view (commonresource.cpp)
class Unk_WmIcons { public: char m_pad_0[0x1d0]; CString m_1d0; };
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
int FUN_14074b030(CQuestData* pData);                                       // the quest id
int HasProperty(CQuestData* pData, int nBit);                             // a quest flag bit
int FUN_1416e8060(int nChapter);                                            // the chapter is hidden
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()
void FUN_140291bc0(struct Unk_CommonVec3*);   // C3: was FUN_140291bc0
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* p, CStringW strTag);   // a message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);                              // show a message box
MS2Ptr<CNpcData> FindNpcData(int nNpcId);                                // the npc data record
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);                   // Value = Int
void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);          // Value = UInt
void FUN_1422bce00(Scaleform::GFx::Value* pValue, unsigned long long n);    // Value = UInt64
void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& obj);      // Value = the object's value

// ---- functions of the unit defined below ---------------------------------------------------------------
CStringW FUN_141b62980(int nStrId, const unsigned __int64& v0);            // FormatStringId<unsigned __int64>
static CStringW FUN_141b621d0(int nChannel);                                // the channel line
static CStringW FUN_141b622d0(unsigned short nLevel, int nKind);           // the quest level line
template <class T> T FUN_141b62a20(int nQuestId, const T& a0, const T& a1, const T& a2, const T& a3);   // a value by the quest's state
static bool FUN_141b62110(const MS2Ptr<UIWorldMap::MapTile>& spA, const MS2Ptr<UIWorldMap::MapTile>& spB);   // the tile order

// ---- statics --------------------------------------------------------------------------------------------------------

#ifdef MS2_GMS2
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
#endif  // MS2_GMS2
static UICommon::CMyPCKeyInputController s_keyInput;

// @0x141b53fc0
UIWorldMapDialog::UIWorldMapDialog()
    : m_nWorld(0), m_nField(0), m_190(0), m_194(0), m_198(0), m_nMode(0), m_1c0(0), m_1c4(0), m_1c8(0),
      m_210(0), m_214(0), m_218(0)
{
    m_88 = 1;
    SetTweenEnabled(1);
    m_158 = 0;
    m_5c = 1;
    m_80 = 1;
    memset(m_islandIndex, 0, sizeof(m_islandIndex));
    TSingleton<Client::Constants>::GetInstance()->WorldmapSpecialFunctionNpcID.Get(m_npcIds);
    TSingleton<Client::Constants>::GetInstance()->WorldmapSpecialFunctionNpcFrame.Get(m_npcFrames);
    TSingleton<Client::Constants>::GetInstance()->WorldmapSpecialFunctionNpcTooltip.Get(m_npcTooltips);
}

// @0x141b54250
UIWorldMapDialog::~UIWorldMapDialog()
{
    m_1a0.clear();
    m_tiles.clear();
}

// @0x141b54350
CString UIWorldMapDialog::GetTypeName()
{
    return "WorldMapDialog";
}
MS2_REPLACE_METHOD(0x141B54350, UIWorldMapDialog, GetTypeName, 61, 0x85A1F562);

// @0x141b543a0
int UIWorldMapDialog::vfunc_65()
{
#ifndef MS2_GMS2
    ((class WorldMapManager*)GetWorldMapManager())->PollChangedFiles();
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    if (vfunc_55() == 0)
    {
        if (m_30.get() != 0)
            m_30->Invoke("setTopMostLayer");
    }
    return UIDialog::vfunc_65();
}
MS2_REPLACE_METHOD(0x141B543A0, UIWorldMapDialog, vfunc_65, 129, 0x25378835);

// @0x141b54430
void UIWorldMapDialog::vfunc_67()
{
    if (m_30.get() != 0)
    {
        for (size_t i = 0; i < 2; i++)
            m_islandIndex[i] = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(m_30->FUN_140c1c8c0("getCachedIslandIndex", i)))->GetInt();
    }
    DestroyItemInfoSlot(GetTypeName());
    UIDialog::vfunc_67();
    m_tiles.clear();
    m_194 = 0;
    vfunc_47(m_194 == 0);
    m_1c0 = 0;
    m_1c4 = 0;
    m_1c8 = 0;
    m_1a0.clear();
    m_210 = 0;
    m_214 = 0;
}
MS2_REPLACE_METHOD(0x141B54430, UIWorldMapDialog, vfunc_67, 485, 0x1E94AC03);

// @0x141b54620
void UIWorldMapDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    FlushQueuedTiles();
}
MS2_REPLACE_METHOD(0x141B54620, UIWorldMapDialog, vfunc_72, 34, 0xB562F763);

// @0x141b54650
int UIWorldMapDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (vfunc_55() != 0 || !m_30)
        return 0;
    ASDialog* pDialog = dynamic_cast<ASDialog*>(m_30.get());
    if (pDialog != 0)
    {
        if (((class CInputKeyHandler*)FUN_14025e7c0())->WasKeyPressed(0x1c, false, 0))
        {
            if (GetUISwfEntityManager() != 0)
            {
                if (GetUISwfEntityManager()->FUN_1422d4e20(CString(m_20)) == 0)
                    return 0;
            }
            {
                if (MS2Ptr<ASTextInput> spInput = GetChild<ASTextInput>("m_fieldSearch"))
                {
                    if (spInput->GetFocused() != 0)
                    {
                        if (spInput->Invoke("processEnterKey").GetBool())
                        {
                            pDialog->SetFocused(1);
                            spInput->SetFocused(0);
                            SearchFieldByName(spInput->GetText());
                        }
                    }
                    else
                    {
                        pDialog->SetFocused(0);
                        spInput->SetFocused(1);
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// @0x141b54920
void UIWorldMapDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    void* pPlayer = TSingleton<WorldService>::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    m_30->Invoke("setTooltipFunctionBossIcon",
        ASFunction(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIWorldMapDialog::GetBossIconTooltip), 0, 2));
    ASObj island(2);
    island.SetBoolMember("karkarIsland", ((class CFeatureManager*)(class CFeatureManager*)(((class CFeatureManager*)FUN_140166410())))->IsFeatureEnabled(3));
    m_30->FUN_141b62c20("initializeIsland", ((class PC*)(void*)(pPlayer))->GetJobGroupId(), island);
    for (size_t i = 0; i < 2; i++)
        m_30->FUN_141b62ce0("setCachedIslandIndexByWorld", i, m_islandIndex[i]);
    m_nField = GetFieldToShow();
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(FUN_141b69690());
    if (!spField)
        return;
    m_nWorld = ((class WorldMapManager*)GetWorldMapManager())->WorldOfField(spField->GetContinentCode());
    SendRequestWorldmapMode0();
    SetFieldSearchInfo(m_nField, m_210 != 0);
    UpdateFieldMission();
    if (m_210 != 0)
        FUN_141b61ff0(m_nField);
    if (m_170.CompareNoCase("missionAttack") == 0)
        m_214 = 1;
    if (m_214 != 0)
        m_30->FUN_1409ba0d0("setMissionAttackMode", 1, ((class CQuestManager*)FUN_140764020())->GetRemainingMissionAttackCount());
}

// @0x141b54d50
void UIWorldMapDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    if (vfunc_55() != 0 || !m_30)
        return;
    if (static_cast<CInPacket*>(p)->GetOpcode() == 0x84)
    {
        int nMode = static_cast<CInPacket*>(p)->ReadUInt8();
        if (nMode == 0)
            OnIconPacket(static_cast<CInPacket*>(p));
        else if (nMode == 1)
            OnAdditionalInfoPacket(static_cast<CInPacket*>(p));
    }
    else if (static_cast<CInPacket*>(p)->GetOpcode() == 0x85)
    {
        int nMode = static_cast<CInPacket*>(p)->ReadUInt8();
        if (nMode == 0)
            FUN_140d73bc0(0xa1, 0, 0, CStringW(L""));
        else if (nMode == 1)
            FUN_140d73bc0(0xa4, 0, 0, CStringW(L""));
    }
}
MS2_REPLACE_METHOD(0x141B54D50, UIWorldMapDialog, vfunc_79, 424, 0x7A7BDACA);

// @0x141b54f00
void UIWorldMapDialog::vfunc_80(void* p)
{
    Unk_BlockList request(*static_cast<CInPacket*>(p));
    Unk_BlockEntry entry;
    if (request.Find("m_fieldSearch", entry) == true)
    {
        if (entry.m_nFlags == 0)
        {
            FUN_141b60d40(CStringW(entry.m_strName));
        }
        else
        {
            ShowMessageBox(BlockFormat(0x8b7), 0, 0, CStringW(L""));
            if (MS2Ptr<ASTextInput> spInput = GetChild<ASTextInput>("m_fieldSearch"))
                spInput->SetTextA("");
        }
    }
}
MS2_REPLACE_METHOD(0x141B54F00, UIWorldMapDialog, vfunc_80, 523, 0xDEF8A522);

// @0x141b55120
int UIWorldMapDialog::vfunc_53(void* pCfg)
{
    UIDialog::vfunc_53(pCfg);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "setting", "displayProperQuest", m_display.m_18[3], 1);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "setting", "displayProperDungeon", m_display.m_18[4], 1);
    return 1;
}
MS2_REPLACE_METHOD(0x141B55120, UIWorldMapDialog, vfunc_53, 141, 0xE15B5A3A);

// The world-map flags of the game option block (CGameOption::FUN_140c9b8b0 + 0x20, one byte each).
struct Unk_WmMapFlags
{
    unsigned char m_pad[0x20];
    unsigned char m_b20;
    unsigned char m_b21;
    unsigned char m_b22;
};

// @0x141b551c0
int UIWorldMapDialog::vfunc_54(void* pCfg)
{
    UIDialog::vfunc_54(pCfg);
    m_display.FUN_141b95000();
    if (pCfg != 0 && ((void*)((class Unk_XmlNode*)(void*)(pCfg))->FirstChild("setting")) != 0)
    {
        m_display.m_18[0] = reinterpret_cast<Unk_WmMapFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_b20;
        m_display.m_18[1] = reinterpret_cast<Unk_WmMapFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_b21;
        m_display.m_18[2] = reinterpret_cast<Unk_WmMapFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_b22;
        XmlGetChildAttr((class TiXmlElement*)(pCfg), "setting", "displayProperQuest", *(int*)(&m_display.m_18[3]));
        XmlGetChildAttr((class TiXmlElement*)(pCfg), "setting", "displayProperDungeon", *(int*)(&m_display.m_18[4]));
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141B551C0, UIWorldMapDialog, vfunc_54, 308, 0xBC07D643);

// @0x141b55300
int UIWorldMapDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return 1;
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (FUN_1418fc760(szMethod, (void*)(pArgs), nArgs, (void*)(0)))
        return 1;
    if (_stricmp("OnClose", szMethod) == 0)
    {
        vfunc_67();
        return 1;
    }
    else if (_stricmp("OnRadioBtn", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_nMode = data.PopInt();
            SendRequestWorldmapMode1();
        }
        return 1;
    }
    else if (_stricmp("OnChangeWorld", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_nWorld = data.PopInt();
            RequestWorldmapMode0();
        }
        return 1;
    }
    else if (_stricmp("OnTaxi", szMethod) == 0)
    {
        if (m_214 != 0)
            return 1;
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strName = data.FUN_1422b8f40();
            m_190 = data.PopUInt();
            __int64 nFare = TSingleton<CTaxiManager>::GetInstance()->GetTaxiFare(FUN_141b69690(), m_190, (short)pPlayer->vfunc_78());
            if (FUN_141b69690() == m_190)
            {
                FUN_140d73bc0(0x8a, 0, 0, L"");
                return 1;
            }
            if (nFare <= 0)
            {
                ShowMessageBox(GetStringCommonByKey(L"s_err_taxi_continent"), 0, 0, CStringW(L""));
                return 1;
            }
            if (pPlayer->FUN_141527160(0x25) == 0)
            {
                FUN_140d73bc0(0x93, 0, 0, CStringW(L""));
                return 1;
            }
            CStringW strText = FormatStringId<CStringW, __int64>(0x8b, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190), nFare);
            ShowMessageBox(CStringW(strText), 1, static_cast<IMessageListener*>(this), CStringW(L"onTaxi"));
        }
        return 1;
    }
    else if (_stricmp("OnCashTaxi", szMethod) == 0)
    {
        if (m_214 != 0)
            return 1;
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            CheckCashTaxi(data.PopUInt(), pPlayer);
        return 1;
    }
    else if (_stricmp("OnBoss", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nKey = data.PopUInt();
            MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(nKey);
            if (spIcon == 0 || spIcon->m_20.m_0 == 0)
                return 1;
            if (spIcon->m_20.m_20 == 1)
            {
                if (((class CFeatureManager*)(class CFeatureManager*)(((class CFeatureManager*)FUN_140166410())))->IsFeatureEnabled(0x1a))
                {
                    MS2Ptr<RewardPreviewInfo> spPreview = ((class CRewardPreviewTable*)GetRewardPreviewTable())->GetBoss(spIcon->m_20.m_0);
                    UIBossRewardPreviewDialog* pDialog;
                    if (spPreview.operator RewardPreviewInfo*() != 0 && (pDialog = Unk_MmFindDialog<UIBossRewardPreviewDialog>(0x4efb)) != 0)
                    {
                        TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4efb);
                        pDialog->SetNpcId(spIcon->m_20.m_0);
                        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4efb);
                    }
                }
            }
            else
            {
                UIWorldChampionRewardDialog* pDialog;
                if (spIcon->m_20.m_20 == 2 && (pDialog = FindWorldChampionRewardDialog(0x4f68)) != 0)
                    pDialog->SendWorldChampionMode8();
            }
        }
    }
    else if (_stricmp("OnDungeon", szMethod) == 0)
    {
        if (((class CFeatureManager*)(class CFeatureManager*)(((class CFeatureManager*)FUN_140166410())))->IsFeatureEnabled(0x1a))
        {
            ASData data;
            if (data.SetArgsIfAny(pArgs, nArgs))
            {
                int nId = data.PopUInt();
                UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
                if (pDialog != 0)
                {
                    TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4ebd);
                    if (pDialog->OpenDungeonOrRoom(nId))
                        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4ebd);
                }
            }
        }
    }
    else if (_stricmp("OnPortal", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_198 = data.PopUInt();
            int nField = TSingleton<WorldService>::GetInstance()->GetFieldId();
            if (nField == m_198)
            {
                FUN_140d73bc0(0xa3, 0, 0, CStringW(L""));
                return 1;
            }
            else if (!FUN_141b60b40(nField, m_198))
            {
                FUN_140d73bc0(0xa4, 0, 0, CStringW(L""));
                return 1;
            }
            ShowMessageBox(GetStringCommon(0xa8), 1, static_cast<IMessageListener*>(this), CStringW(L"onPortal"));
        }
        return 1;
    }
    else if (_stricmp("OnSelected", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            SearchFieldByName(data.FUN_1422b8f40());
        return 1;
    }
    else if (_stricmp("OnSetting", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_display.m_18[3] = data.PopBool();
            m_display.m_18[4] = data.PopBool();
            OnDisplaySettingsChanged();
        }
        return 1;
    }
    else if (_stricmp("OnMouseClickTile", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            unsigned nKey = data.PopUInt();
            bool bSelect = data.PopBool();
            SetFieldSearchInfo(nKey, bSelect);
            FUN_141b61ff0(nKey);
            if (MS2Ptr<ASTextInput> spSearch = GetChild<ASTextInput>("m_fieldSearch"))
                spSearch->SetTextA("");
            if (m_214 != 0 && ((class CQuestManager*)FUN_140764020())->FUN_1416d0e60(nKey) != 0)
                CreateMsgBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIWorldMapDialog::OnMissionAttackConfirm),
                    CStringW(L"s_worldmap_mission_attack_msg"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nKey));
            MS2Ptr<UIWorldMap::MapTile> spTile = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(nKey);
            UIDungeonRoomDialog* pDialog;
            if ((spTile.operator UIWorldMap::MapTile*() ? true : false) && spTile->m_70 != 0 && (pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd)) != 0)
            {
                TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4ebd);
                pDialog->OpenRoom(spTile->m_70);
                TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4ebd);
            }
#ifndef MS2_GMS2
            if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, 0, 0))
            {
                Unk_CommandChat record;
                record.kind = 0;
                record.message = StringFormat(L"/MoveField {0} 1", nKey);
                FUN_141276f80(&record);
                return 1;
            }
#endif  // !MS2_GMS2
        }
    }
    else if (_stricmp("onClickSearchInfo", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nKey = data.PopUInt();
            FUN_141b61ff0(nKey);
            SelectFieldByName(TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nKey));
        }
    }
    else if (_stricmp("onClickSearchInfoIcon", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strKind = data.FUN_1422b8f40();
            int nId = data.PopUInt();
            if (strKind.Find(L"dungeon", 0) != -1)
            {
                UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
                if (pDialog != 0)
                {
                    TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4ebd);
                    pDialog->OpenRoom(nId);
                    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4ebd);
                }
            }
            else if (strKind.Find(L"cashTaxi", 0) != -1)
                CheckCashTaxi(nId, static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer()));
        }
    }
    else if (_stricmp("onClickMissionReward", szMethod) == 0)
    {
        SendQuest();
    }
    else if (_stricmp("onClickMissionRewardPrev", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nArg = data.PopInt();
            int nRound = TSingleton<CFieldMissionTable>::GetInstance()->GetPrevRound(nArg);
            if (nRound != 0)
                UpdateFieldMissionRound(nRound);
        }
    }
    else if (_stricmp("onClickMissionRewardNext", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nArg = data.PopInt();
            int nRound = TSingleton<CFieldMissionTable>::GetInstance()->GetNextRound(nArg);
            if (nRound != 0)
                UpdateFieldMissionRound(nRound);
        }
    }
    else if (_stricmp("onCllckFieldMission", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nKey = data.PopUInt();
            bool bFlag = data.PopBool();
            SetFieldSearchInfo(nKey, bFlag);
            m_210 = bFlag;
        }
    }
    else if (_stricmp("onClickSkyFortressMode", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            m_218 = data.PopBool();
    }
    return 0;
}

// @0x141b56a20
int UIWorldMapDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        FUN_14151f200();
        if (nResult == 0)
        {
            if (operator==(strTag, L"onTaxi"))
                TakeTaxi(m_190);
            else if (operator==(strTag, L"onPortal"))
                MoveByPortal(m_198);
            else if (operator==(strTag, L"onCashTaxi"))
                TakeCashTaxi(m_190);
            else if (operator==(strTag, L"onTopMostLayer"))
                GetUISwfEntityManager()->FUN_1422d4dd0(CString(m_20));
            return 1;
        }
    }
    return 0;
}

// @0x141b56c30
void UIWorldMapDialog::GetBossIconTooltip(const Scaleform::GFx::FunctionHandler::Params& params)
{
    void* pPlayer = TSingleton<WorldService>::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    ASObj arg(params.pArgs[0], 2);
    unsigned nIconId = arg.GetValue().GetUInt();
    MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(nIconId);
    if (spIcon == 0)
        return;
    ASTooltip tooltip(2);
    tooltip.SetTooltipClass("WorldMapTooltip_Boss");
    tooltip.SetTooltipAlign(1);
    tooltip.SetOnDelay(300);
    tooltip.SetOffDelay(5000);
    ASArray unused(2);
    unsigned __int64 nMaxChannels = *TSingleton<Client::Constants>::GetInstance()->WorldmapBossTooltipCount.Get();
    UIWorldMap::IconInfo::Rect& boss = spIcon->m_20;
    MS2Ptr<CNpcData> spNpc = FindNpcData(boss.m_0);
    if (spNpc == 0)
        return;
    CStringW strTitle;
    if (spNpc->HasPropertyTag(3))
    {
        strTitle = FUN_14028dee0<CStringW, wchar_t[3]>(0x71a, FUN_1401aa6a0(boss.m_0), L"??");
    }
    else
    {
#ifndef MS2_GMS2
        unsigned short nLevel = spNpc->GetLevel();
        strTitle = FUN_14028dee0<CStringW, unsigned short>(0x71a, FUN_1401aa6a0(boss.m_0), nLevel);
#else   // MS2_GMS2
        strTitle = FUN_14028dee0<CStringW, unsigned short>(0x734, FUN_1401aa6a0(boss.m_0), spNpc->m_basic.m_nLevel);
#endif  // !MS2_GMS2
    }
    tooltip.SetWStringMember("text", strTitle);
    if (boss.m_20 == 1)
    {
        ASArray channels(2);
        for (size_t i = 0; i < boss.m_8.size(); i++)
        {
            if (i >= nMaxChannels)
                break;
            CStringW strChannel;
            if (boss.m_8[i] == GetCurrentChannel())
                strChannel = BlockFormat<int>(0x71b, boss.m_8[i]);
            else
                strChannel = BlockFormat<int>(0x71c, boss.m_8[i]);
            channels.PushValue(Scaleform::GFx::Value(strChannel));
        }
        tooltip.FUN_140c16160("channels", ASArray(channels));
        CStringW strExtra;
        if (boss.m_8.size() > nMaxChannels)
        {
            tooltip.SetWStringMember("extra", FUN_141b62980(0x71d /*GMS2 0x737*/, boss.m_8.size() - nMaxChannels));
        }
    }
    else
    {
        tooltip.SetWStringMember("extra", GetStringByKey(CStringW(L"s_worldmap_tooltip_channel_all")));
        tooltip.SetWStringMember("enableLClick", GetStringCommon(0x764));
    }
    ((class WorldMapManager*)GetWorldMapManager())->BuildNpcRewardPreview(boss.m_0, &tooltip);
    *params.pRetVal = tooltip.GetValue();
}
MS2_REPLACE_METHOD(0x141B56C30, UIWorldMapDialog, GetBossIconTooltip, 1999, 0x1CCFE87F);

// @0x141b57410
int UIWorldMapDialog::GetFieldToShow()
{
    int nField = TSingleton<WorldService>::GetInstance()->GetFieldId();
    if (CFieldData::FUN_140374410(nField))
    {
        MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
        if (pPlayer != 0)
            nField = pPlayer->FUN_14152e950();
    }
    MS2Ptr<UIWorldMap::MapTile> spTile = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(nField);
    if (spTile == 0)
    {
        unsigned int nParent;
        if (TSingleton<CFieldMetaTable>::GetInstance()->GetParentField(nField, &nParent) != 0)
        {
            nField = nParent;
        }
        else
        {
            unsigned int nDefault = ((class WorldMapManager*)GetWorldMapManager())->SelectedField();
            if (nDefault > 0)
            {
                UIWorldMap::MapTile* pFound = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(nDefault).get();
                if (pFound != 0)
                {
                    nField = nDefault;
                }
                else
                {
                    unsigned int nParent2;
                    if (TSingleton<CFieldMetaTable>::GetInstance()->GetParentField(nField, &nParent2) != 0)
                        nField = nParent2;
                }
            }
        }
    }
    return nField;
}
MS2_REPLACE_METHOD(0x141B57410, UIWorldMapDialog, GetFieldToShow, 349, 0x33CA565A);

// @0x141b57580
void UIWorldMapDialog::OnIconPacket(CInPacket* pPacket)
{
    ((class WorldMapManager*)GetWorldMapManager())->LoadIconPacket(pPacket);
    if (m_nMode == 2)
    {
        ((class WorldMapManager*)GetWorldMapManager())->ClearAddtionalInfos();
        AddQuestIcons();
    }
    FUN_141b58f00();
    FUN_141b58f80();
    AddDungeonIcons();
    AddPartyMemberIcons();
    AddBuddyIcons();
    SelectPendingField();
    ApplyPendingSearch();
    BuildWorldTiles();
}
MS2_REPLACE_METHOD(0x141B57580, UIWorldMapDialog, OnIconPacket, 154, 0x70657340);

// @0x141b57620
void UIWorldMapDialog::OnAdditionalInfoPacket(CInPacket* pPacket)
{
    ((class WorldMapManager*)GetWorldMapManager())->LoadAddtionalInfos(pPacket);
    UpdateAdditionalInfos();
}
MS2_REPLACE_METHOD(0x141B57620, UIWorldMapDialog, OnAdditionalInfoPacket, 47, 0xE0025F2A);

// @0x141b57660
void UIWorldMapDialog::SelectPendingField()
{
    if (!m_30)
        return;
    if (m_1c8 != 0)
    {
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_1c8);
        SelectFieldByName(strName);
        SetFieldSearchInfo(m_1c8, false);
        m_1c8 = 0;
    }
}
MS2_REPLACE_METHOD(0x141B57660, UIWorldMapDialog, SelectPendingField, 203, 0xD190983F);

// @0x141b57740
void UIWorldMapDialog::ApplyPendingSearch()
{
    if (m_strSearch.GetLength() == 0)
        return;
    if (MS2Ptr<ASTextInput> spInput = GetChild<ASTextInput>("m_fieldSearch"))
        spInput->SetTextW(m_strSearch);
    FUN_141b60d40(m_strSearch);
    m_strSearch.Empty();
}
MS2_REPLACE_METHOD(0x141B57740, UIWorldMapDialog, ApplyPendingSearch, 294, 0x24CD3D3A);


#ifdef MS2_GMS2
static __forceinline float TileDistance(const Vector3& a, const Vector3& b)
{
    const float x = b.x - a.x;
    const float z = b.z - a.z;
    const float y = b.y - a.y;
    return sqrtf(x * x + y * y + z * z);
}
#endif  // MS2_GMS2
// @0x141b57870
void UIWorldMapDialog::BuildWorldTiles()
{
    if (!m_30)
        return;
    m_spTile = GetCurrentTile();
    if (m_spTile == 0)
        return;
    m_tiles.clear();
    int nCount = 0;
    std::list<TileVector> groups;
    std::map<int, TileVector> worlds = ((class WorldMapManager*)GetWorldMapManager())->GetTileGroups();
    for (std::map<int, TileVector>::iterator it = worlds.begin(); it != worlds.end(); it++)
    {
        if (it->first == GetSelectedWorld())
        {
            groups.push_back(it->second);
            nCount += it->second.size();
        }
    }
    m_30->Invoke("clearMapTile");
    m_30->Invoke("selectWorld", GetSelectedWorld());
    m_30->Invoke("makeDisplayTile", nCount);
    m_30->Invoke("setInitalRadioBtn", m_nMode);
    m_30->Invoke("setVisibleRadioGroup", 0);
    int nAirTaxi = g_143ab2a90.FUN_140a5f7b0(10, 0);
    int nAirTaxi2 = g_143ab2a90.FUN_140a5f7b0(0xb, 0);
    m_30->FUN_1409ba0d0("setAirTaxiCount", nAirTaxi, nAirTaxi2);
    int nMinX = INT_MAX;
    int nMinY = INT_MAX;
    int nMaxX = INT_MIN;
    int nMaxY = INT_MIN;
    for (std::list<TileVector>::iterator it = groups.begin(); it != groups.end(); it++)
    {
        TileVector tiles = *it;
        TileVector sorted;
        for (size_t i = 0; i < tiles.size(); i++)
        {
            MS2Ptr<UIWorldMap::MapTile> spTile = tiles[i];
#ifndef MS2_GMS2
            efd::Point3 kTile((float)spTile->m_24, (float)spTile->m_28, (float)spTile->m_2c);
            efd::Point3 kCur((float)GetCurrentTile()->m_24, (float)GetCurrentTile()->m_28, (float)GetCurrentTile()->m_2c);
            float fDistance = GetDistance(reinterpret_cast<const Vector3&>(kTile), reinterpret_cast<const Vector3&>(kCur));
#else   // MS2_GMS2
            Vector3 kTile((float)spTile->m_24, (float)spTile->m_28, (float)spTile->m_2c);
            Vector3 kCur((float)GetCurrentTile()->m_24, (float)GetCurrentTile()->m_28, (float)GetCurrentTile()->m_2c);
            float fDistance = TileDistance(kTile, kCur);
#endif  // !MS2_GMS2
            spTile->m_50 = (unsigned)fDistance;
            sorted.push_back(spTile);
            if (spTile->m_24 > nMaxX)
                nMaxX = spTile->m_24;
            if (spTile->m_24 < nMinX)
                nMinX = spTile->m_24;
            if (spTile->m_28 > nMaxY)
                nMaxY = spTile->m_28;
            if (spTile->m_28 < nMinY)
                nMinY = spTile->m_28;
        }
        std::sort(sorted.begin(), sorted.end(), FUN_141b62110);
        for (size_t i = 0; i < sorted.size(); i++)
            m_tiles.push_back(sorted[i]);
    }
    m_30->Invoke("precalculateSize", nMinX, nMaxX, nMinY, nMaxY);
    MS2Ptr<UIWorldMap::MapTile> spCur = GetCurrentTile();
    if (spCur.get() != 0)
        m_30->Invoke("setInitalPos", spCur->m_24, spCur->m_28, spCur->m_2c, spCur->m_30);
}
MS2_REPLACE_METHOD(0x141B57870, UIWorldMapDialog, BuildWorldTiles, 2428, 0xF6B08EB7);

// @0x141b58200
void UIWorldMapDialog::RequestWorldmapMode0()
{
    SendRequestWorldmapMode0();
}
MS2_REPLACE_METHOD(0x141B58200, UIWorldMapDialog, RequestWorldmapMode0, 24, 0x7DF05EEB);

// @0x141b58220
void UIWorldMapDialog::UpdateAdditionalInfos()
{
    if (!m_tiles.empty())
        return;
    if (!m_30)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    TileVector& tiles = ((class WorldMapManager*)GetWorldMapManager())->GetWorldTiles(GetSelectedWorld());
    for (size_t i = 0; i < tiles.size(); i++)
    {
        MS2Ptr<UIWorldMap::MapTile> spTile = tiles[i];
        UpdateAdditionalInfo(spTile);
    }
}
MS2_REPLACE_METHOD(0x141B58220, UIWorldMapDialog, UpdateAdditionalInfos, 298, 0xBB14442C);

// @0x141b58350
void UIWorldMapDialog::UpdateAdditionalInfo(MS2Ptr<UIWorldMap::MapTile> spTile)
{
    if (!m_30)
        return;
    MS2Ptr<UIWorldMap::AddtionalInfo> spInfo = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddAddtionalInfo(spTile->m_34);
    if (spInfo == 0)
        return;
    ASObj obj(2);
    obj.SetIntMember("index", spTile->m_1c);
    obj.SetMemberUInt("fieldSN", spTile->m_34);
    switch (m_nMode)
    {
    case 1:
        FUN_141b5faa0(spInfo, &obj);
        break;
    case 3:
        FUN_141b60000(spInfo, &obj);
        break;
    case 4:
        FUN_141b60170(spInfo, &obj);
        break;
    case 2:
        if (GetSelectedWorld() == spTile->m_38)
            FUN_141b5fb80(spInfo, &obj);
        break;
    }
    if (m_1c4 == spTile->m_34)
        obj.SetMemberUInt("fieldSearchID", m_1c4);
    m_30->Invoke("updateAdditional", obj);
}


#ifdef MS2_GMS2
template <class T> static __forceinline T QuestStateValue(MS2Ptr<CQuestData> spQuest, const T& a0, const T& a1, const T& a2, const T& a3)
{
    if (spQuest.get() != 0)
    {
        switch (FUN_14074b050(spQuest.operator->()))
        {
        case 0:
            return a0;
        case 2:
            return a3;
        case 8:
        case 9:
            return a1;
        case 1:
        case 6:
            return FUN_1407640c0(spQuest.operator->()) ? a2 : a1;
        default:
            return a1;
        }
    }
    return a1;
}
template <class T> static __forceinline T QuestValue(int nQuestId, const T& a0, const T& a1, const T& a2, const T& a3)
{
    MS2Ptr<CQuestData> spQuest = GetQuestData(nQuestId);
    return QuestStateValue(spQuest, a0, a1, a2, a3);
}
#endif  // MS2_GMS2
// @0x141b58670
void UIWorldMapDialog::AddQuestLine(unsigned int nFieldId, int nQuestId, int nLevel, int bRelated)
{
    MS2Ptr<UIWorldMap::AddtionalInfo> spInfo = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddAddtionalInfo(nFieldId);
    if (!spInfo)
        return;
    for (size_t i = 0; i < spInfo->m_28.size(); i++)
    {
        if (spInfo->m_28[i].m_0 == nQuestId)
            return;
    }
    UIWorldMap::TooltipEntry entry;
    CStringW strName = GetQuestName(nQuestId);
    entry.m_0 = nQuestId;
    entry.m_8 = strName;
    entry.m_10 = nLevel;
    if (bRelated != 0)
#ifndef MS2_GMS2
        entry.m_4 = FUN_141b62a20(nQuestId, 1, 2, 3, 4);
#else   // MS2_GMS2
        entry.m_4 = QuestValue(nQuestId, 1, 2, 3, 4);
#endif  // !MS2_GMS2
    else
        entry.m_4 = 5;
    spInfo->m_28.push_back(entry);
}
MS2_REPLACE_METHOD(0x141B58670, UIWorldMapDialog, AddQuestLine, 433, 0xA3097EC7);

// @0x141b58830
void UIWorldMapDialog::AddNpcQuestLine(unsigned int nFieldId, int nNpcField, int nNpcId, int nKind, int nQuestId, short nLevel, int nState)
{
    MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(nFieldId);
    if (!spIcon)
        return;
    for (size_t i = 0; i < spIcon->m_80.size(); i++)
    {
        if (spIcon->m_80[i].m_0 == nQuestId)
            return;
    }
    UIWorldMap::TooltipEntry entry;
    CStringW strLine(L"");
    CStringW strNpc(L"");
    CStringW strState(L"");
    if ((unsigned)nNpcId > 0)
        strNpc = L" (" + TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nNpcField) + L")";
    switch (nState)
    {
    case 0:
        strState = GetStringCommon(0x72a);
        break;
    case 1:
        strState = GetStringCommon(0x72b);
        break;
    }
    switch (nKind)
    {
    case 1:
    case 2:
    case 3:
    case 4:
        strLine = BlockFormat<CStringW, CStringW, CStringW>(0x720, strState, GetQuestName(nQuestId), strNpc);
        break;
    case 5:
        strLine = BlockFormat<CStringW, CStringW, CStringW>(0x721, strState, GetQuestName(nQuestId), strNpc);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        strLine = BlockFormat<CStringW, CStringW, CStringW>(0x722, strState, GetQuestName(nQuestId), strNpc);
        break;
    case 10:
        strLine = BlockFormat<CStringW, CStringW, CStringW>(0x723, strState, GetQuestName(nQuestId), strNpc);
        break;
    }
    entry.m_0 = nQuestId;
    entry.m_4 = nKind;
    entry.m_8 = strLine;
    entry.m_10 = nLevel;
    spIcon->m_80.push_back(entry);
}
MS2_REPLACE_METHOD(0x141B58830, UIWorldMapDialog, AddNpcQuestLine, 1554, 0xD7B92CE9);

// @0x141b58e80
void UIWorldMapDialog::SendRequestWorldmapMode0()
{
    COutPacket packet(static_cast<int>(SendOp::RequestWorldmap));
    packet.Encode1(0);
    packet.Encode1((char)m_nMode);
    packet.Encode4(GetSelectedWorld());
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141B58E80, UIWorldMapDialog, SendRequestWorldmapMode0, 119, 0x11A35320);

// @0x141b58f00
void UIWorldMapDialog::FUN_141b58f00()
{
    for (unsigned int i = 0; i < DAT_143ab3058.GetCount(); i++)
    {
        unsigned int nId = DAT_143ab3058[i];
        m_1a0.insert(nId);
    }
}
MS2_REPLACE_METHOD(0x141B58F00, UIWorldMapDialog, FUN_141b58f00, 120, 0x07162164);

// @0x141b58f80
void UIWorldMapDialog::FUN_141b58f80()
{
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(FUN_141b69690());
    if (!spField)
        return;
    int bHideOtherWorld = 0;
    int nContinent = spField->GetContinentCode();
    {
        CContinentRegionTable::InfoPtr spContinent = TSingleton<CContinentRegionTable>::GetInstance()->GetContinent(nContinent);
        if (spContinent.get() != 0)
            bHideOtherWorld = spContinent->m_nHideOtherWorldQuest;
    }
    Unk_FieldIdListMap& fields = TSingleton<CFieldMetaTable>::GetInstance()->FUN_141b69360();
    for (POSITION pos = fields.GetStartPosition(); pos != NULL; fields.GetNext(pos))
    {
        unsigned int nNpcField = fields.GetKeyAt(pos);
        unsigned int nParent = 0;
        unsigned int nField;
        if (TSingleton<CFieldMetaTable>::GetInstance()->GetParentField(nNpcField, &nParent) != 0)
            nField = nParent;
        else
            nField = nNpcField;
        MS2Ptr<CFieldDataCli> spTarget = CFieldDataCli::Find(nField);
        if (!spTarget)
            continue;
        CStringW strError;
        if (FUN_140a55d20(spTarget.operator->(), &strError) == 0)
            continue;
        if (bHideOtherWorld != 0 && nContinent != spTarget->GetContinentCode())
            continue;
        Unk_FieldIdListPtr spNpcs(static_cast<const Unk_FieldIdListPtr&>(fields.GetValueAt(pos)));
        unsigned short nLevel = (unsigned short)pPlayer->vfunc_78();
        CQuestManager* pQuests = ((class CQuestManager*)FUN_140764020());
        ATL::CAtlMap<int, MS2Ptr<CQuestData> > starts;
        ATL::CAtlMap<int, MS2Ptr<CQuestData> > completes;
        CollectNpcQuests(starts, completes, Unk_FieldIdListPtr(static_cast<const Unk_FieldIdListPtr&>(spNpcs)), nLevel, 1);
        for (POSITION pos2 = starts.GetStartPosition(); pos2 != NULL; starts.GetNext(pos2))
        {
            MS2Ptr<CQuestData> spQuest(starts.GetValueAt(pos2));
            int nNpc = spQuest->m_2e8;
            int nQuestId = FUN_14074b030(spQuest.operator->());
            int nQuestLevel = spQuest->m_level;
            int nType = FUN_14074b050(spQuest.operator->());
            if (TSingleton<CQuestMaskTable>::GetInstance()->CheckNpc(nNpcField, nNpc) == 0)
                continue;
#ifndef MS2_GMS2
            if (HasProperty(spQuest.operator->(), 3) != 0)
                continue;
#endif  // !MS2_GMS2
            if (pQuests->vfunc_1(nQuestId, nNpc) != 0)
            {
                if ((unsigned short)spQuest->m_require.m_level > (unsigned short)pPlayer->vfunc_78())
                    AddNpcQuestLine(nField, nNpcField, nParent, 10, nQuestId, (short)nQuestLevel, nType);
                else
                {
                    int nIcon = FUN_141b62a20<int>(nQuestId, 6, 7, 8, 9);
                    AddNpcQuestLine(nField, nNpcField, nParent, nIcon, nQuestId, (short)nQuestLevel, nType);
                }
            }
        }
        for (POSITION pos2 = completes.GetStartPosition(); pos2 != NULL; completes.GetNext(pos2))
        {
            MS2Ptr<CQuestData> spQuest(completes.GetValueAt(pos2));
            int nNpc = spQuest->m_2ec;
            int nQuestId = FUN_14074b030(spQuest.operator->());
            int nQuestLevel = spQuest->m_level;
            int nType = FUN_14074b050(spQuest.operator->());
            if (TSingleton<CQuestMaskTable>::GetInstance()->CheckNpc(nNpcField, nNpc) == 0)
                continue;
#ifndef MS2_GMS2
            if (HasProperty(spQuest.operator->(), 3) != 0)
                continue;
#endif  // !MS2_GMS2
            if (pQuests->FUN_140746ba0(nQuestId, nNpc, 0) == 0)
            {
                int nIcon = FUN_141b62a20<int>(nQuestId, 1, 2, 3, 4);
                AddNpcQuestLine(nField, nNpcField, nParent, nIcon, nQuestId, (short)nQuestLevel, nType);
            }
            else if (pQuests->FUN_140746850(nQuestId, nNpc, 0) != 0)
                AddNpcQuestLine(nField, nNpcField, nParent, 5, nQuestId, (short)nQuestLevel, nType);
        }
    }
}
MS2_REPLACE_METHOD(0x141B58F80, UIWorldMapDialog, FUN_141b58f80, 2221, 0xD2E85AE7);

// @0x141b59840
void UIWorldMapDialog::AddPartyMemberIcons()
{
    void* pPlayer = TSingleton<WorldService>::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    ATL::CAtlArray<MS2Ptr<CPartyMember> >& members = TSingleton<CPartyManager>::GetInstance()->GetMembers();
    size_t nCount = members.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CPartyMember> spMember = members[i];
        if (spMember->IsOffline())
            continue;
        if (spMember->user.m_38 == 0)
            continue;
        if (spMember->user.m_8 != ((class PCBase*)(void*)(pPlayer))->FUN_141656a80())
        {
            MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(spMember->user.m_28);
            CStringW strName = FormatStringId<CStringW>(0x712, spMember->user.GetName());
            CStringW strChannel = FUN_141b621d0(spMember->user.m_38);
            spIcon->m_98.push_back(std::make_pair(strName, strChannel));
        }
    }
}
MS2_REPLACE_METHOD(0x141B59840, UIWorldMapDialog, AddPartyMemberIcons, 570, 0x0D8EA2A5);

// @0x141b59a80
void UIWorldMapDialog::AddBuddyIcons()
{
    void* pPlayer = TSingleton<WorldService>::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    ASArray unused(2);
    ATL::CAtlArray<CBuddyManager::Ptr> buddies;
    TSingleton<CBuddyManager>::GetInstance()->GetAllBuddies(buddies);
    for (size_t i = 0; i < buddies.GetCount(); i++)
    {
        CBuddyManager::Ptr spBuddy = buddies[i];
        if (!spBuddy)
            continue;
        if (spBuddy->IsOnline() == 0)
            continue;
        if (TSingleton<CPartyManager>::GetInstance()->IsMemberByCharId(spBuddy->FUN_1401cc230()))
            continue;
        if (spBuddy->GetChannel() == 0)
            continue;
        MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(spBuddy->GetMapId());
        CStringW strChannel = FUN_141b621d0(spBuddy->GetChannel());
        CStringW strName = FormatStringId<CStringW>(0x710, spBuddy->GetName());
        spIcon->m_b0.push_back(std::make_pair(strName, strChannel));
    }
}
MS2_REPLACE_METHOD(0x141B59A80, UIWorldMapDialog, AddBuddyIcons, 686, 0xDA37BB0B);

// @0x141b59d40
void UIWorldMapDialog::AddQuestIcons()
{
    ATL::CAtlArray<MS2Ptr<CQuest> > quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsFiltered(quests, 1, 0xb, -1);
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = quests[i];
        if (spQuest.IsNull())
            continue;
        if (m_display.FUN_141b95080(spQuest->GetData()) == 0)
            continue;
        if (spQuest->IsComplete())
        {
            int nNpc = spQuest->GetData()->m_2ec;
            ATL::CAtlList<unsigned int> fields(10);
            TSingleton<CFieldMetaTable>::GetInstance()->GetNpcMapSearchFields(nNpc, fields);
            for (POSITION pos = fields.GetHeadPosition(); pos != NULL; fields.GetNext(pos))
            {
                unsigned int nField = fields.GetAt(pos);
                AddQuestLine(GetParentFieldId(nField), spQuest->GetQuestId(), spQuest->GetData()->m_level, 1);
            }
        }
        else
        {
            for (size_t j = 0; j < spQuest->GetData()->m_fields.GetCount(); j++)
            {
                unsigned int nField = spQuest->GetData()->m_fields[j];
                AddQuestLine(GetParentFieldId(nField), spQuest->GetQuestId(), spQuest->GetData()->m_level, 0);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141B59D40, UIWorldMapDialog, AddQuestIcons, 1351, 0x04ED6297);

// @0x141b5a290
void UIWorldMapDialog::AddDungeonIcons()
{
    Unk_FieldIdListMap& fields = TSingleton<CFieldMetaTable>::GetInstance()->GetPortalType8Map();
    void* pPlayer = TSingleton<WorldService>::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    for (POSITION pos = fields.GetStartPosition(); pos != NULL; fields.GetNext(pos))
    {
        unsigned int nFieldId = fields.GetKeyAt(pos);
        MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(nFieldId);
        if (spIcon == 0)
            continue;
        if (spIcon->m_48.m_18 != 0)
            continue;
        Unk_FieldIdListPtr spList = static_cast<const Unk_FieldIdListPtr&>(fields.GetValueAt(pos));
        for (POSITION pos2 = spList.get()->GetHeadPosition(); pos2 != NULL; spList.get()->GetNext(pos2))
        {
            unsigned int nDungeonId = spList.get()->GetAt(pos2);
            ATL::CAtlArray<DungeonRoomPtr> rooms;
            TSingleton<DungeonRoomTable>::GetInstance()->GetRooms(nDungeonId, rooms);
            if (rooms.IsEmpty())
                continue;
            if (!m_display.FUN_141b95270(rooms[0]))
                continue;
            spIcon->m_48.m_18 = nDungeonId;
            spIcon->m_48.m_1c = rooms[0]->m_isUseBossIcon;
            spIcon->m_48.m_1d = rooms[0]->m_isTimeUp == 1;
        }
    }
}
MS2_REPLACE_METHOD(0x141B5A290, UIWorldMapDialog, AddDungeonIcons, 698, 0xF358CB3C);

// @0x141b5a550
void UIWorldMapDialog::TakeTaxi(int nFieldId)
{
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (pPlayer->IsDead() != 0)
        return;
    if (pPlayer->GetCurStateId() == 0x25 || pPlayer->GetCurStateId() == 0x2a)
        return;
#ifndef MS2_GMS2
    const float& fRange = *TSingleton<Client::Constants>::GetInstance()->TaxiStationFindDistance.Get();
#endif  // !MS2_GMS2
    if (TSingleton<WorldService>::GetInstance()->FUN_141bcfd30(0x85359406, reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPlayer->FUN_1416767d0())), fRange /*GMS2 *TSingleton<Client::Constants>::GetInstance()->TaxiStationFindDistance.Get()*/, 1, 0) == 0)
    {
        FUN_140d73bc0(0x89, 0, 0, CStringW(L""));
        return;
    }
    if (CFieldData::FUN_140374410(nFieldId) == true)
    {
        FUN_140d73bc0(0x51, 0, 0, CStringW(L""));
        return;
    }
    if (FUN_141b69690() == nFieldId)
    {
        FUN_140d73bc0(0x8a, 0, 0, CStringW(L""));
        return;
    }
    __int64 nFare = TSingleton<CTaxiManager>::GetInstance()->GetTaxiFare(FUN_141b69690(), nFieldId, (short)pPlayer->vfunc_78());
    if (DAT_143ab2898 - nFare < 0)
    {
        FUN_140d73bc0(0x34, 0, 0, CStringW(L""));
        return;
    }
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e42);
    if (pPlayer->IsRiding() != 0)
    {
        MS2Ptr<RideOffActionTaxi> spAction(new RideOffActionTaxi(0));
        spAction->m_n28 = nFieldId;
        pPlayer->SendRequestRideMode1(spAction);
    }
    else
    {
        if (pPlayer->FUN_141527160(0x25) == 0)
            return;
        NiPoint3 kRot = pPlayer->vfunc_20();
        Unk_WsC_TagPtr stations = TSingleton<WorldService>::GetInstance()->FUN_141bd0420(0x85359406);
        if (stations.get() != 0)
        {
            for (POSITION pos = stations->GetHeadPosition(); pos != NULL; stations->GetNext(pos))
            {
                efd::SmartPointer<egf::Entity> spStation = stations->GetAt(pos);
                spStation->GetPropertyValue(0x68c7c29d, reinterpret_cast<efd::Point3&>(kRot));
                kRot.z += 180.0f;
                FUN_140291bc0((struct Unk_CommonVec3*)(&kRot));
            }
        }
        pPlayer->SetRotationAndTargetYaw(reinterpret_cast<const efd::Point3&>(kRot));
        pPlayer->vfunc_59(0x25, new StateTaxiCallData(nFieldId), 0, 0);
    }
}

// @0x141b5aa70
void UIWorldMapDialog::TakeCashTaxi(int nFieldId)
{
    int nCurField = TSingleton<WorldService>::GetInstance()->GetFieldId();
    MS2Ptr<CFieldDataCli> spFrom = CFieldDataCli::Find(nCurField);
    MS2Ptr<CFieldDataCli> spTo = CFieldDataCli::Find(nFieldId);
    if ((spFrom.operator CFieldDataCli*() ? true : false) && (spTo.operator CFieldDataCli*() ? true : false) && spTo->GetShadowContinent() != 0
        && spFrom->GetPkMode() == 0 && spTo->GetPkMode() != 0)
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommon(0x971), 0, CStringW(L""));
        if (spBox.operator CMsgBoxData*() != 0)
        {
            spBox->Append<unsigned>(nFieldId);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIWorldMapDialog::OnPkFieldTaxiConfirm));
            FUN_140d73c60(spBox);
        }
        return;
    }
    TSingleton<CCashCallManager>::GetInstance()->FUN_140b030b0(nFieldId);
    vfunc_67();
}

// @0x141b5ad60
bool UIWorldMapDialog::OnTaxiMesoConfirm(int nButton, const CMsgBoxData& data)
{
    if (nButton != 0)
        return true;
    __int64 nPrice = data.FUN_141a02ed0(0, 0);
    if (DAT_143ab2898 < nPrice)
    {
        FUN_140d73bc0(0x34, 0, 0, CStringW(L""));
        return true;
    }
    TakeCashTaxi(m_190);
    return true;
}

// @0x141b5ae00
bool UIWorldMapDialog::OnTaxiMeratConfirm(int nButton, const CMsgBoxData& data)
{
    if (nButton != 0)
        return true;
    if (!((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_40(*TSingleton<Client::Constants>::GetInstance()->MeratAirTaxiPrice.Get()))
    {
        FUN_140d73bc0(0x35, 0, 0, CStringW(L""));
        return true;
    }
    TakeCashTaxi(m_190);
    return true;
}

// @0x141b5aec0
bool UIWorldMapDialog::OnPkFieldTaxiConfirm(int nButton, const CMsgBoxData& data)
{
    if (nButton != 0)
        return true;
    int nItem = data.FUN_141a02e90(0, 0);
    TSingleton<CCashCallManager>::GetInstance()->FUN_140b030b0(nItem);
    vfunc_67();
    return true;
}
MS2_REPLACE_METHOD(0x141B5AEC0, UIWorldMapDialog, OnPkFieldTaxiConfirm, 91, 0xBCE3A810);

// @0x141b5af30
bool UIWorldMapDialog::OnMissionAttackConfirm(int nButton, const CMsgBoxData& data)
{
    if (nButton != 0)
        return true;
    ((class CQuestManager*)FUN_140764020())->SendQuestMode15(m_1c4);
    return true;
}
MS2_REPLACE_METHOD(0x141B5AF30, UIWorldMapDialog, OnMissionAttackConfirm, 60, 0x34E1CF2E);

// @0x141b5af80
void UIWorldMapDialog::SetTaxiMode(int n)
{
    m_194 = n;
    vfunc_47(m_194 == 0);
}
MS2_REPLACE_METHOD(0x141B5AF80, UIWorldMapDialog, SetTaxiMode, 88, 0x5F89A9A8);

// @0x141b5afe0
bool UIWorldMapDialog::MoveByPortal(int nFieldId)
{
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return true;
    if (pPlayer->IsDead() != 0)
        return true;
    if (pPlayer->vfunc_65() != 0)
    {
        FUN_140d73bc0(0xa2, 0, 0, CStringW(L""));
        return true;
    }
    if (CFieldData::FUN_140374410(nFieldId) == true)
    {
        FUN_140d73bc0(0x51, 0, 0, CStringW(L""));
    }
    else
    {
        int nCurField = TSingleton<WorldService>::GetInstance()->GetFieldId();
        if (nCurField == nFieldId)
        {
            FUN_140d73bc0(0xa3, 0, 0, CStringW(L""));
            return true;
        }
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e42);
        COutPacket packet(static_cast<int>(SendOp::RequestMoveEventField));
        packet.Encode4(nFieldId);
        FUN_140710590(packet);
    }
    return true;
}
MS2_REPLACE_METHOD(0x141B5AFE0, UIWorldMapDialog, MoveByPortal, 424, 0xAA38612C);

// @0x141b5b190
void UIWorldMapDialog::FlushQueuedTiles()
{
    if (!m_30)
        return;
    if (m_tiles.empty())
        return;
    for (size_t i = 0; !m_tiles.empty() && i < 5; i++)
    {
        MS2Ptr<UIWorldMap::MapTile> spTile = m_tiles.front();
        m_tiles.pop_front();
        CreateMapTile(spTile);
        UpdateAdditionalInfo(spTile);
    }
    if (m_tiles.empty())
    {
        m_30->Invoke("setVisibleRadioGroup", 1);
        m_30->Invoke("onTileComplete");
    }
}
MS2_REPLACE_METHOD(0x141B5B190, UIWorldMapDialog, FlushQueuedTiles, 481, 0x92997848);

// @0x141b5b380
CStringW UIWorldMapDialog::GetTileTooltip(MS2Ptr<UIWorldMap::MapTile> spTile)
{
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return L"";
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(spTile->m_34);
    if (!spField)
        return L"";
    unsigned short nLevel = (unsigned short)pPlayer->vfunc_78();
    CStringW strLevel = BlockFormat<unsigned>(0x713, spField->m_nMapLevel);
    CStringW strText;
    if (nLevel + 5 < (unsigned short)spField->m_nMapLevel)
        strText = FormatStringId<CStringW, CStringW>(0x717, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spTile->m_34), strLevel);
    else
        strText = FormatStringId<CStringW, CStringW>(0x716, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spTile->m_34), strLevel);
    CStringW strFishing = TSingleton<CFishingManager>::GetInstance()->GetSpotDescription(spTile->m_34);
    if (strFishing.GetLength() > 0)
    {
        strText += L"\n";
        strText += strFishing;
    }
    CStringW strHint = GetStringCommonByKey(L"s_worldmap_tooltip_dbclick");
    if (strHint.GetLength() > 0)
    {
        strText += L"\n";
        strText += strHint;
    }
    return strText;
}

// @0x141b5b790
void UIWorldMapDialog::CreateMapTile(MS2Ptr<UIWorldMap::MapTile> spTile)
{
    if (!m_30)
        return;
    if (!spTile)
        return;
    if (spTile->FUN_141b94b90() == 0)
        return;
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    void* pPlayer = TSingleton<WorldService>::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    MS2Ptr<UIWorldMap::IconInfo> spIcon = ((class WorldMapManager*)GetWorldMapManager())->GetOrAddIconInfo(spTile->m_34);
    if (!spIcon)
        return;
    ASObj obj(2);
    FUN_141b5d4b0(spTile, &obj);
    FUN_141b5e160(spIcon, &obj);
    FUN_141b5e330(spIcon, &obj);
    FUN_141b5e580(spIcon, &obj);
    FUN_141b5e9e0(spIcon, &obj);
    FUN_141b5ec30(spIcon, &obj);
    FUN_141b5ee80(spTile, &obj);
    FUN_141b5f540(spTile, &obj);
    FUN_141b5f740(spTile, &obj);
    ((class WorldMapManager*)GetWorldMapManager())->SetEventScript(spTile->m_34, &obj);
    ((class WorldMapManager*)GetWorldMapManager())->SetDungeonScript(spIcon, &obj, m_28);
    m_30->Invoke("createMap", obj);
}

// @0x141b5bc70
void UIWorldMapDialog::SetPendingField(int nFieldId)
{
    m_1c8 = nFieldId;
    if (vfunc_55() == 0)
        SelectPendingField();
}
MS2_REPLACE_METHOD(0x141B5BC70, UIWorldMapDialog, SetPendingField, 66, 0x9824B008);

// @0x141b5bcc0
void UIWorldMapDialog::SetPendingSearch(CStringW strText)
{
    m_strSearch = strText;
    if (vfunc_55() == 0)
        ApplyPendingSearch();
}
MS2_REPLACE_METHOD(0x141B5BCC0, UIWorldMapDialog, SetPendingSearch, 98, 0x76119B01);

// @0x141b5bd30
void UIWorldMapDialog::OnDisplaySettingsChanged()
{
    m_display.m_18[0] = reinterpret_cast<Unk_WmMapFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_b20;
    m_display.m_18[1] = reinterpret_cast<Unk_WmMapFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_b21;
    m_display.m_18[2] = reinterpret_cast<Unk_WmMapFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_b22;
    ((class WorldMapManager*)GetWorldMapManager())->ClearIconInfoTooltips();
    ((class WorldMapManager*)GetWorldMapManager())->ClearDungeonInfos();
    ((class WorldMapManager*)GetWorldMapManager())->ClearAddtionalInfoTooltips();
    FUN_141b58f80();
    AddDungeonIcons();
    AddQuestIcons();
    BuildWorldTiles();
}
MS2_REPLACE_METHOD(0x141B5BD30, UIWorldMapDialog, OnDisplaySettingsChanged, 207, 0x5244D3B3);

// @0x141b5be10
void UIWorldMapDialog::UpdateFieldMission()
{
    ATL::CAtlArray<MS2Ptr<CQuestData> > quests;
    TSingleton<QuestDataTable>::GetInstance()->CollectQuestsByType(quests, 4);
    int nTotal = (int)quests.GetCount();
    if (nTotal == 0)
        return;
    int nRound = ((class CQuestManager*)FUN_140764020())->GetNextRound();
    int nEnable = ((class CQuestManager*)FUN_140764020())->IsRoundTargetReached();
    int nDone = ((class CQuestManager*)FUN_140764020())->CountCompletedQuests80();
    if (((class CQuestManager*)FUN_140764020())->IsLastRound() != 0)
    {
        nRound = TSingleton<CFieldMissionTable>::GetInstance()->GetMaxRound();
        nEnable = 0;
    }
    ASObj obj(2);
    obj.SetIntMember("rewardCount", nRound);
    obj.SetWStringMember("rate", FormatStringId<CStringW>(0x98e, StringFormat(L"{0}", (nDone * 100) / nTotal)));
    obj.SetWStringMember("count", StringFormat(L"{0}/{1}", nDone, nTotal));
    obj.SetWStringMember("desc", FUN_14028dfa0<int>(CStringW(L"s_fieldmission_desc"), nRound));
    obj.SetBoolMember("prev", FUN_14037c450(TSingleton<CFieldMissionTable>::GetInstance(), nRound) != 0);
    obj.SetBoolMember("next", FUN_14037c510(TSingleton<CFieldMissionTable>::GetInstance(), nRound) != 0);
    obj.SetIntMember("enable", nEnable);
    SetFieldMissionReward(nRound, &obj);
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_fieldMission"))
        spPanel->Invoke("setData", obj);
    if (m_210 != 0)
        m_30->Invoke("setFieldMissionMode", 1);
}
MS2_REPLACE_METHOD(0x141B5BE10, UIWorldMapDialog, UpdateFieldMission, 1041, 0xE8AF9593);

// @0x141b5c230
void UIWorldMapDialog::SetFieldMissionMode()
{
    m_210 = 1;
    if (!m_30)
        FUN_141924680();
    else
        m_30->Invoke("setFieldMissionMode", 1);
}
MS2_REPLACE_METHOD(0x141B5C230, UIWorldMapDialog, SetFieldMissionMode, 118, 0x1D79830E);

// @0x141b5c2b0
void UIWorldMapDialog::SetFieldMissionReward(int nRound, ASObj* pObj)
{
    MS2Ptr<CFieldMissionReward> spReward = TSingleton<CFieldMissionTable>::GetInstance()->GetReward(nRound);
    if (spReward.get() != 0)
    {
        if (spReward->m_nType == 1)
        {
            MS2Ptr<CItem> spItem(new CItem);
#ifndef MS2_GMS2
            if (spItem->FUN_140523c40(spReward->m_item.m_itemId, spReward->m_item.vfunc_o18_1(), 0))
#else   // MS2_GMS2
            if (spItem->FUN_140523c40(spReward->m_item.m_itemId, spReward->m_item.m_rank, 0))
#endif  // !MS2_GMS2
            {
                spItem->SetCountClamped(spReward->m_item.m_count);
                DestroyItemInfoSlot(GetTypeName());
                CreateItemInfoSlot(GetTypeName(), MS2Ptr<CItem>(spItem), 0, 0, 0);
                pObj->SetStringMember("binding", GetTypeName());
                pObj->SetWStringMember("reward", GetStringCommonByKey(L"s_fieldmission_reward"));
            }
        }
        else if (spReward->m_nType == 3)
        {
            ItemInfoSlot::CreateParam param;
            param.m_strSlotText = ((class CommonResource*)GetCommonResource())->GetPath(spReward->m_nSubJob);
            param.m_strTip = FUN_14028dfa0<int>(CStringW(L"s_fieldmission_skill_reward"), spReward->m_nValue);
            param.m_nFlags = 1;
            param.m_nTipArg = 4;
            param.m_strCount = Unk_SocketFormat("{0}", spReward->m_nValue);
            DestroyItemInfoSlot(GetTypeName());
            FUN_141415560(GetTypeName(), &param);
            pObj->SetStringMember("binding", GetTypeName());
            pObj->SetWStringMember("reward", GetStringCommonByKey(L"s_fieldmission_point_reward"));
        }
        else if (spReward->m_nType == 2)
        {
            ItemInfoSlot::CreateParam param;
            param.m_strSlotText = ((class Unk_WmIcons*)GetCommonResource())->m_1d0;
            param.m_strTip = FUN_14028dfa0<int>(CStringW(L"s_fieldmission_stat_reward"), spReward->m_nValue);
            param.m_nFlags = 1;
            param.m_nTipArg = 4;
            param.m_strCount = Unk_SocketFormat("{0}", spReward->m_nValue);
            DestroyItemInfoSlot(GetTypeName());
            FUN_141415560(GetTypeName(), &param);
            pObj->SetStringMember("binding", GetTypeName());
            pObj->SetWStringMember("reward", GetStringCommonByKey(L"s_fieldmission_point_reward"));
        }
    }
}

// @0x141b5cea0
void UIWorldMapDialog::CollectNpcQuests(ATL::CAtlMap<int, MS2Ptr<CQuestData> >& starts, ATL::CAtlMap<int, MS2Ptr<CQuestData> >& completes,
    Unk_FieldIdListPtr spNpcs, unsigned short nLevel, unsigned short nRange)
{
    for (POSITION pos = spNpcs.get()->GetHeadPosition(); pos != NULL; spNpcs.get()->GetNext(pos))
    {
        int nNpc = spNpcs.get()->GetAt(pos);
#ifndef MS2_GMS2
        std::vector<unsigned>* pQuestIds = TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByNpc(nNpc);
        if (pQuestIds == 0)
            continue;
        for (int nQuestId : *pQuestIds)
        {
#else   // MS2_GMS2
        QuestDataTable::IdsPtr spQuestIds = QuestDataTable::GetQuestIdsByNpc(nNpc);
        if (spQuestIds.get() == 0)
            continue;
        for (size_t i = 0; i < spQuestIds->GetCount(); i++)
        {
            int nQuestId = spQuestIds->GetAt(i);
#endif  // !MS2_GMS2
            MS2Ptr<CQuestData> spQuest = TSingleton<QuestDataTable>::GetInstance()->GetQuestById(nQuestId);
            if (!spQuest)
                continue;
            if (FUN_1416e8060(spQuest->m_28) != 0)
                continue;
            if (m_display.FUN_141b95080(MS2Ptr<CQuestData>(spQuest)) == 0)
                continue;
            if ((unsigned short)spQuest->m_require.m_level > nLevel + nRange)
                continue;
            if (spQuest->m_2e8 == nNpc)
                starts.SetAt(FUN_14074b030(spQuest.operator->()), spQuest);
            if (spQuest->m_2ec == nNpc)
                completes.SetAt(FUN_14074b030(spQuest.operator->()), spQuest);
        }
    }
}

// @0x141b5cbc0
void UIWorldMapDialog::SendQuest()
{
    if (((class CQuestManager*)FUN_140764020())->IsRoundTargetReached() != 0)
    {
        COutPacket packet(static_cast<int>(SendOp::Quest));
        packet.Encode1(0x1a);
        packet.Encode4(((class CQuestManager*)FUN_140764020())->GetNextRound());
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x141B5CBC0, UIWorldMapDialog, SendQuest, 117, 0xBD951E1F);

// @0x141b5cc40
void UIWorldMapDialog::UpdateFieldMissionRound(int nRound)
{
    int nCur = ((class CQuestManager*)FUN_140764020())->GetNextRound();
    int nEnable = 0;
    if (nCur == nRound)
        nEnable = ((class CQuestManager*)FUN_140764020())->IsRoundTargetReached();
    ASObj obj(2);
    obj.SetIntMember("rewardCount", nRound);
    obj.SetIntMember("enable", nEnable);
    obj.SetWStringMember("desc", FUN_14028dfa0<int>(CStringW(L"s_fieldmission_desc"), nRound));
    obj.SetBoolMember("prev", FUN_14037c450(TSingleton<CFieldMissionTable>::GetInstance(), nRound) != 0);
    obj.SetBoolMember("next", FUN_14037c510(TSingleton<CFieldMissionTable>::GetInstance(), nRound) != 0);
    SetFieldMissionReward(nRound, &obj);
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_fieldMission"))
        spPanel->Invoke("setData", obj);
}
MS2_REPLACE_METHOD(0x141B5CC40, UIWorldMapDialog, UpdateFieldMissionRound, 602, 0xF031AAB0);

// @0x141b5d120
MS2Ptr<UIWorldMap::MapTile> UIWorldMapDialog::GetCurrentTile()
{
    MS2Ptr<UIWorldMap::MapTile> spTile = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(FUN_141b69690());
    if (m_1c0 != 0)
    {
        MS2Ptr<UIWorldMap::MapTile> spSearch = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(m_1c4);
        if (!spSearch)
            return spTile;
        if (spSearch->m_38 == GetSelectedWorld())
            return spSearch;
    }
    {
        MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(FUN_141b69690());
        if (spField.operator CFieldDataCli*() != 0)
        {
            int nWorld = ((class WorldMapManager*)GetWorldMapManager())->WorldOfField(spField->GetContinentCode());
            if (nWorld != GetSelectedWorld() || spTile == 0)
                spTile = ((class WorldMapManager*)GetWorldMapManager())->FindMapTile(GetSelectedWorld());
        }
    }
    return spTile;
}
MS2_REPLACE_METHOD(0x141B5D120, UIWorldMapDialog, GetCurrentTile, 609, 0x66E09A6F);

// @0x141b5d390
void UIWorldMapDialog::SendRequestWorldmapMode1()
{
    if (!m_tiles.empty())
        return;
    switch (m_nMode)
    {
    case 1:
    {
        COutPacket packet(static_cast<int>(SendOp::RequestWorldmap));
        packet.Encode1(1);
        packet.Encode4(GetSelectedWorld());
        FUN_140710590(packet);
        break;
    }
    case 2:
        ((class WorldMapManager*)GetWorldMapManager())->ClearAddtionalInfos();
        AddQuestIcons();
        UpdateAdditionalInfos();
        break;
    case 0:
    case 3:
    case 4:
        UpdateAdditionalInfos();
        break;
    }
}
MS2_REPLACE_METHOD(0x141B5D390, UIWorldMapDialog, SendRequestWorldmapMode1, 260, 0x20B4035F);

// @0x141b5d4b0
void UIWorldMapDialog::FUN_141b5d4b0(MS2Ptr<UIWorldMap::MapTile> spTile, ASObj* pObj)
{
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(spTile->m_34);
    if (!spField)
        return;
    int nHomeField = 0;
    pPlayer->GetHomeMapId(&nHomeField);
    if (spTile->m_54 != 0)
    {
        CStringW strShadow = GetStringCommon(0x72c);
        if (spTile->m_58 != 0)
        {
            strShadow += L"\n";
            strShadow += FUN_14028dfa0<CStringW>(CStringW(L"s_worldmap_tooltip_shadowgate_field"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spTile->m_58));
            TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strShadow);
        }
        pObj->SetWStringMember("shadowgate", strShadow);
    }
    else
    {
        pObj->FUN_1409c0e60("shadowgate", L"");
    }
    if (FUN_141b69690() == spTile->m_34 && GetSelectedWorld() == spTile->m_38)
    {
        CStringW strMe = FormatStringId<CStringW>(0x70e, pPlayer->vfunc_77());
        pObj->SetWStringMember("mypc", strMe);
    }
    else
    {
        pObj->FUN_1409c0e60("mypc", L"");
    }
    CStringW strHouse = FormatStringId<CStringW>(0x70f, pPlayer->GetHomeAddress());
    CStringW strMyHouse = GetParentFieldId(nHomeField) == spTile->m_34 ? CStringW(strHouse) : CStringW(L"");
    pObj->SetWStringMember("myhouse", strMyHouse);
    bool bTown = spTile->m_20;
    pObj->SetIntMember("index", spTile->m_1c);
    pObj->SetBoolMember("town", bTown);
    pObj->SetBoolMember("publicField", spTile->m_21);
    pObj->SetWStringMember("fieldName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spTile->m_34));
    pObj->SetIntMember("pvpField", spField->GetPkMode());
    bool bShowName = !bTown;
    int nNameMovie = ((class CQuestManager*)FUN_140764020())->FUN_1416d0800(spTile->m_34);
    if (nNameMovie != 0)
    {
        pObj->SetStringMember("nameMovie", Name_14021a6b0(nNameMovie));
        pObj->SetIntMember("nameAlign", 0);
        bShowName = false;
    }
    else
    {
        if (!spTile->m_60.IsEmpty())
        {
            pObj->SetStringMember("nameMovie", spTile->m_60);
            pObj->SetIntMember("nameAlign", spTile->m_5c);
            pObj->SetIntMember("nameAlignOffsetX", spTile->m_68);
            pObj->SetIntMember("nameAlignOffsetY", spTile->m_6c);
            bShowName = false;
        }
    }
    pObj->SetBoolMember("showFieldName", bShowName);
    pObj->SetWStringMember("fieldTooltip", GetTileTooltip(spTile));
    pObj->SetMemberUInt("fieldSN", spTile->m_34);
    pObj->SetIntMember("continent", spTile->m_38);
    pObj->SetIntMember("gridX", spTile->m_24);
    pObj->SetIntMember("gridY", spTile->m_28);
    pObj->SetIntMember("gridZ", spTile->m_2c);
    pObj->SetIntMember("size", spTile->m_30);
    pObj->FUN_141b62da0("tileType", spTile->m_18);
    pObj->SetStringMember("normalImage", spTile->m_40);
    pObj->SetStringMember("sealedImage", spTile->m_48);
    static int s_nShadowContinent = *TSingleton<Client::Constants>::GetInstance()->WorldMapShadowUsingContinent.Get();
    pObj->SetBoolMember("usingShadow", spTile->m_38 == s_nShadowContinent);
    if (m_214 != 0)
    {
        if (((class CQuestManager*)FUN_140764020())->FUN_1416d0e60(spTile->m_34) != 0)
            pObj->SetBoolMember("sealed", false);
        else
            pObj->SetBoolMember("sealed", true);
    }
    else
    {
        if (m_1a0.find(spTile->m_34) != m_1a0.end())
            pObj->SetBoolMember("sealed", false);
        else
            pObj->SetBoolMember("sealed", true);
    }
    switch (spTile->m_18)
    {
    case 1:
        pObj->SetIntMember("tracing", m_218);
        break;
    }
#ifndef MS2_GMS2
    if (DAT_143ae0fb8 != 0)
        pObj->SetBoolMember("sealed", false);
#endif  // !MS2_GMS2
}

// @0x141b5e160
void UIWorldMapDialog::FUN_141b5e160(MS2Ptr<UIWorldMap::IconInfo> spIcon, ASObj* pObj)
{
    if (spIcon == 0)
        return;
    if (spIcon->m_20.m_0 == 0)
        return;
    MS2Ptr<CNpcData> spNpc = FindNpcData(spIcon->m_20.m_0);
    if (!spNpc)
        return;
    CStringW strFrame(L"boss");
    if (spNpc->HasPropertyTag(0xd))
    {
        strFrame = L"event";
    }
    else
    {
        if (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ <= 3 || spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 7)
            strFrame = L"elite";
        else
            strFrame = L"boss";
    }
    pObj->SetMemberUInt("npcID", spIcon->m_20.m_0);
    pObj->SetWStringMember("bossFrameName", strFrame);
    pObj->SetBoolMember("bossIcon", true);
}

// @0x141b5e330
void UIWorldMapDialog::FUN_141b5e330(MS2Ptr<UIWorldMap::IconInfo> spIcon, ASObj* pObj)
{
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    Scaleform::GFx::Value names;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&names);
    Scaleform::GFx::Value times;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&times);
    for (size_t i = 0; i < spIcon->m_68.size(); i++)
    {
        names.PushBack(Scaleform::GFx::Value(spIcon->m_68[i].first));
        times.PushBack(Scaleform::GFx::Value(spIcon->m_68[i].second));
    }
    pObj->FUN_1409adbe0("portal", Scaleform::GFx::Value(names));
    pObj->FUN_1409adbe0("portaltimes", Scaleform::GFx::Value(times));
}

// @0x141b5e580
void UIWorldMapDialog::FUN_141b5e580(MS2Ptr<UIWorldMap::IconInfo> spIcon, ASObj* pObj)
{
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
#ifndef MS2_GMS2
    if (spIcon->m_80.size() > 1)
        std::sort(spIcon->m_80.begin(), spIcon->m_80.end(), WorldMapTooltipLess);
#else   // MS2_GMS2
    std::vector<UIWorldMap::TooltipEntry>& list = spIcon->m_80;
    if (list.size() > 1)
        std::sort(list.begin(), list.end(), WorldMapTooltipLess);
#endif  // !MS2_GMS2
    Scaleform::GFx::Value quests;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&quests);
    Scaleform::GFx::Value types;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&types);
    Scaleform::GFx::Value levels;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&levels);
    for (size_t i = 0; i < spIcon->m_80.size(); i++)
    {
        ASData data;
        data.AddInt(spIcon->m_80[i].m_4);
        types.PushBack(data.PopValue());
        quests.PushBack(Scaleform::GFx::Value(spIcon->m_80[i].m_8));
        levels.PushBack(Scaleform::GFx::Value(FUN_141b622d0(spIcon->m_80[i].m_10, spIcon->m_80[i].m_4)));
    }
    pObj->FUN_1409adbe0("quest", Scaleform::GFx::Value(quests));
    pObj->FUN_1409adbe0("questType", Scaleform::GFx::Value(types));
    pObj->FUN_1409adbe0("questLevel", Scaleform::GFx::Value(levels));
}

// @0x141b5e9e0
void UIWorldMapDialog::FUN_141b5e9e0(MS2Ptr<UIWorldMap::IconInfo> spIcon, ASObj* pObj)
{
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    Scaleform::GFx::Value names;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&names);
    Scaleform::GFx::Value channels;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&channels);
    for (size_t i = 0; i < spIcon->m_98.size(); i++)
    {
        names.PushBack(Scaleform::GFx::Value(spIcon->m_98[i].first));
        channels.PushBack(Scaleform::GFx::Value(spIcon->m_98[i].second));
    }
    pObj->FUN_1409adbe0("party", Scaleform::GFx::Value(names));
    pObj->FUN_1409adbe0("partyChannel", Scaleform::GFx::Value(channels));
}

// @0x141b5ec30
void UIWorldMapDialog::FUN_141b5ec30(MS2Ptr<UIWorldMap::IconInfo> spIcon, ASObj* pObj)
{
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    Scaleform::GFx::Value names;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&names);
    Scaleform::GFx::Value channels;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&channels);
    for (size_t i = 0; i < spIcon->m_b0.size(); i++)
    {
        names.PushBack(Scaleform::GFx::Value(spIcon->m_b0[i].first));
        channels.PushBack(Scaleform::GFx::Value(spIcon->m_b0[i].second));
    }
    pObj->FUN_1409adbe0("buddy", Scaleform::GFx::Value(names));
    pObj->FUN_1409adbe0("buddyChannel", Scaleform::GFx::Value(channels));
}

// @0x141b5ee80
void UIWorldMapDialog::FUN_141b5ee80(MS2Ptr<UIWorldMap::MapTile> spTile, ASObj* pObj)
{
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int bGoodTaxi = FUN_141b71c00((unsigned short)pPlayer->vfunc_78());
    if (TSingleton<CTaxiManager>::GetInstance()->FUN_14085f6e0(spTile->m_34) && !TSingleton<CTaxiManager>::GetInstance()->FUN_14085f730(spTile->m_34))
    {
        CStringW strState(L"disabled");
        __int64 nFare = 0;
        bool bHere = false;
        if (Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(DAT_143ab3078), reinterpret_cast<const int&>(spTile->m_34)) >= 0)
        {
            bHere = spTile->m_34 == FUN_141b69690();
            if (m_194 != 0)
                strState = bHere ? L"default" : L"active";
            else
                strState = L"enabled";
            nFare = TSingleton<CTaxiManager>::GetInstance()->GetTaxiFare(FUN_141b69690(), spTile->m_34, (short)pPlayer->vfunc_78());
        }
        CStringW strCost(L"");
        CStringW strDesc(L"");
        if (nFare > 0)
        {
            strCost = FormatStringId<CStringW>(0x725, FUN_1409404f0(nFare));
        }
        else
        {
            if (bHere)
                strDesc = GetStringCommon(0x727);
            else if (operator==(strState, L"disabled"))
                strDesc = GetStringCommon(0x726);
            else
                strDesc = GetStringCommon(0x728);
        }
        if (bGoodTaxi != 0)
            pObj->SetWStringMember("goodtaxi", strState);
        else
            pObj->SetWStringMember("taxi", strState);
        pObj->SetWStringMember("taxicost", strCost);
        pObj->SetWStringMember("taxidesc", strDesc);
        CStringW strTitle = FormatStringId<CStringW>(0x724, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spTile->m_34));
        pObj->SetWStringMember("taxiTitle", strTitle);
    }
    else
    {
        pObj->FUN_1409c0dc0("taxi", "");
        pObj->FUN_1409c0dc0("goodtaxi", "");
        pObj->FUN_1409c0dc0("taxicost", "");
    }
}

// @0x141b5f540
void UIWorldMapDialog::FUN_141b5f540(MS2Ptr<UIWorldMap::MapTile> spTile, ASObj* pObj)
{
    for (size_t i = 0; i < m_npcIds.GetCount(); i++)
    {
        if (TSingleton<CFieldMetaTable>::GetInstance()->IsNpcInField(m_npcIds[i], spTile->m_34) != 0)
        {
            if (i < m_npcFrames.GetCount())
                pObj->SetStringMember("specialFunctionNpc", CString(m_npcFrames[i]));
            if (i < m_npcTooltips.GetCount())
                pObj->SetWStringMember("specialFunctionNpcTooltip", GetStringCommonByKey(FUN_14016a730(m_npcTooltips[i], 0)));
            return;
        }
    }
}

// @0x141b5f740
void UIWorldMapDialog::FUN_141b5f740(MS2Ptr<UIWorldMap::MapTile> spTile, ASObj* pObj)
{
    if (spTile == 0)
        return;
    ATL::CAtlArray<unsigned int> quests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByMap(spTile->m_34, quests);
    if (quests.GetCount() == 0)
        return;
    CStringW strTooltip;
    int nClear = 0;
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        {
            MS2Ptr<CQuest> spQuest = static_cast<CQuestManagerCommon&>(*((class CQuestManager*)FUN_140764020())).vfunc_o10_3(quests[i]);
            if (spQuest.get() != 0)
            {
                if (spQuest->GetState() == 2 || static_cast<CQuestCommon&>(*spQuest.operator->()).IsComplete() != 0)
                    nClear++;
            }
        }
        if (strTooltip.GetLength() != 0)
            strTooltip += L"\n";
        ATL::CAtlArray<CStringW> lines;
        GetQuestConditionTexts(quests[i], lines);
        for (size_t j = 0; j < lines.GetCount(); j++)
            strTooltip += lines[j];
    }
    ASObj mission(2);
    mission.FUN_140e846b0("total", quests.GetCount());
    mission.SetIntMember("clear", nClear);
    mission.SetWStringMember("tooltip", strTooltip);
    pObj->SetIntMember("missionMode", m_210);
    pObj->FUN_1409eb270("fieldMission", mission);
}

// @0x141b5faa0
void UIWorldMapDialog::FUN_141b5faa0(MS2Ptr<UIWorldMap::AddtionalInfo> spInfo, ASObj* pObj)
{
    if (spInfo == 0)
        return;
    pObj->SetWStringMember("ranking", StringFormat(L"{0}", reinterpret_cast<const unsigned int&>(spInfo->m_1c.m_0)));
    pObj->SetWStringMember("rankingChannel", FUN_141b621d0(spInfo->m_1c.m_4));
}

// @0x141b5fb80
void UIWorldMapDialog::FUN_141b5fb80(MS2Ptr<UIWorldMap::AddtionalInfo> spInfo, ASObj* pObj)
{
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    if (spInfo == 0)
        return;
#ifndef MS2_GMS2
    if (spInfo->m_28.size() > 1)
        std::sort(spInfo->m_28.begin(), spInfo->m_28.end(), WorldMapTooltipLess);
#else   // MS2_GMS2
    std::vector<UIWorldMap::TooltipEntry>& list = spInfo->m_28;
    if (list.size() > 1)
        std::sort(list.begin(), list.end(), WorldMapTooltipLess);
#endif  // !MS2_GMS2
    Scaleform::GFx::Value quests;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&quests);
    Scaleform::GFx::Value types;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&types);
    Scaleform::GFx::Value levels;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&levels);
    for (size_t i = 0; i < spInfo->m_28.size(); i++)
    {
        ASData data;
        data.AddInt(spInfo->m_28[i].m_4);
        types.PushBack(data.PopValue());
        quests.PushBack(Scaleform::GFx::Value(spInfo->m_28[i].m_8));
#ifndef MS2_GMS2
        levels.PushBack(Scaleform::GFx::Value(FUN_141b622d0(spInfo->m_28[i].m_10, spInfo->m_28[i].m_4)));
#else   // MS2_GMS2
        std::vector<UIWorldMap::TooltipEntry>& entries = spInfo->m_28;
        levels.PushBack(Scaleform::GFx::Value(FUN_141b622d0(entries[i].m_10, entries[i].m_4)));
#endif  // !MS2_GMS2
    }
    pObj->FUN_1409adbe0("quest", Scaleform::GFx::Value(quests));
    pObj->FUN_1409adbe0("questType", Scaleform::GFx::Value(types));
    pObj->FUN_1409adbe0("questLevel", Scaleform::GFx::Value(levels));
}

// @0x141b60000
void UIWorldMapDialog::FUN_141b60000(MS2Ptr<UIWorldMap::AddtionalInfo> spInfo, ASObj* pObj)
{
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(spInfo->m_18);
    if (!spField)
        return;
    if (spField->m_nMapType != 4 && spField->m_nMapType != 0xb)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (abs((int)spField->m_nMapLevel - (unsigned short)pPlayer->vfunc_78()) > 3)
        return;
    pObj->SetIntMember("recommendMap", 1);
}

// @0x141b60170
void UIWorldMapDialog::FUN_141b60170(MS2Ptr<UIWorldMap::AddtionalInfo> spInfo, ASObj* pObj)
{
    MS2Ptr<CFishingSpotData> spSpot = TSingleton<CFishingTable>::GetInstance()->GetSpot(spInfo->m_18);
    if (!spSpot)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(TSingleton<WorldService>::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    unsigned int nMastery = ((class PC*)(class PCBase*)(pPlayer))->GetMastery(1);
    if (nMastery < spSpot->m_nMinMastery || nMastery > spSpot->m_nMaxMastery)
        return;
    pObj->SetIntMember("recommendMap", 1);
}

// @0x141b602a0
int UIWorldMapDialog::GetParentFieldId(int nFieldId)
{
    unsigned int nParent = 0;
    int nResult;
    if (TSingleton<CFieldMetaTable>::GetInstance()->GetParentField(nFieldId, &nParent) != 0)
        nResult = nParent;
    else
        nResult = nFieldId;
    return nResult;
}
MS2_REPLACE_METHOD(0x141B602A0, UIWorldMapDialog, GetParentFieldId, 74, 0xC44179A1);

// @0x141b602f0
void UIWorldMapDialog::ApplySearchedField()
{
    if (!m_30)
        return;
    if (m_1c0 == 0)
        return;
    MS2Ptr<UIWorldMap::MapTile> spTile = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(m_1c4);
    if (!spTile)
        return;
    m_1c0 = 0;
    m_1c4 = 0;
    UpdateAdditionalInfo(spTile);
    m_30->Invoke("setInitalPos", spTile->m_24, spTile->m_28, spTile->m_2c, spTile->m_30);
}
MS2_REPLACE_METHOD(0x141B602F0, UIWorldMapDialog, ApplySearchedField, 408, 0x9979B2B8);

// @0x141b60490
void UIWorldMapDialog::SearchFieldByName(CStringW strText)
{
    if (strText.IsEmpty() == true)
        return;
    Unk_BlockList request(0x4e42);
    request.Add("m_fieldSearch", CStringW(strText), false);
    if (((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_37(&request) == 1)
        FUN_141b60d40(CStringW(strText));
}
MS2_REPLACE_METHOD(0x141B60490, UIWorldMapDialog, SearchFieldByName, 320, 0x01A1E232);

// @0x141b605e0
void UIWorldMapDialog::SelectFieldByName(CStringW strName)
{
    if (m_30 == 0)
        return;
    if (strName.IsEmpty() == true)
        return;
    MS2Ptr<UIWorldMap::FieldSearchInfo> spInfo = ((class WorldMapManager*)GetWorldMapManager())->FindFieldSearchInfo(CStringW(strName));
    if (spInfo == 0)
    {
        FUN_140d73bc0(0xa6, 0, static_cast<IMessageListener*>(this), CStringW(L"onTopMostLayer"));
        return;
    }
    MS2Ptr<UIWorldMap::MapTile> spTile = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(spInfo->m_28);
    if (!spTile)
    {
        FUN_140d73bc0(0xa7, 0, static_cast<IMessageListener*>(this), CStringW(L"onTopMostLayer"));
        return;
    }
    ApplySearchedField();
    m_1c4 = spInfo->m_28;
    m_1c0 = 1;
    if (spTile->m_18 == 0)
    {
        if (spTile->m_38 != GetSelectedWorld())
        {
            m_nWorld = spTile->m_38;
            RequestWorldmapMode0();
        }
        else
        {
            UpdateAdditionalInfo(spTile);
            m_30->Invoke("setInitalPos", spTile->m_24, spTile->m_28, spTile->m_2c, spTile->m_30);
        }
    }
    else
    {
        if (MS2Ptr<ASMovieClip> spMode = GetChild<ASMovieClip>("m_skyFortressMode"))
        {
            if (MS2Ptr<ASButton> spToggle = spMode->FUN_140acce30<ASButton>("m_toggle"))
            {
                spToggle->SetSelected(1);
                m_218 = 1;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141B605E0, UIWorldMapDialog, SelectFieldByName, 1365, 0xE4221154);

// @0x141b60b40
bool UIWorldMapDialog::FUN_141b60b40(int nFrom, int nTo)
{
    MS2Ptr<CFieldDataCli> spFrom = CFieldDataCli::Find(nFrom);
    MS2Ptr<CFieldDataCli> spTo = CFieldDataCli::Find(nTo);
    if (spFrom == 0 || spTo == 0)
        return false;
    return TSingleton<Client::Constants>::GetInstance()->AreSameGroup(spFrom->GetContinentCode(), spTo->GetContinentCode());
}
MS2_REPLACE_METHOD(0x141B60B40, UIWorldMapDialog, FUN_141b60b40, 236, 0xEBE314AD);

// @0x141b60c40
void UIWorldMapDialog::SetFieldSearchInfo(int nFieldId, bool bFlag)
{
    MS2Ptr<ASUIComponent> spInfo = GetChild<ASUIComponent>("m_searchInfo");
    if (!spInfo)
        return;
    ASObj obj(2);
    if (((class WorldMapManager*)GetWorldMapManager())->BuildFieldSearch(nFieldId, &obj, bFlag))
        spInfo->Invoke("setData", obj);
}
MS2_REPLACE_METHOD(0x141B60C40, UIWorldMapDialog, SetFieldSearchInfo, 242, 0xFA03563C);

// @0x141b60d40
void UIWorldMapDialog::FUN_141b60d40(CStringW strName)
{
    MS2Ptr<ASUIComponent> spInfo = GetChild<ASUIComponent>("m_searchInfo");
    if (!spInfo)
        return;
    ASObj obj(2);
    if (((class WorldMapManager*)GetWorldMapManager())->BuildNameSearch(CStringW(strName), &obj))
        spInfo->Invoke("setData", obj);
}
MS2_REPLACE_METHOD(0x141B60D40, UIWorldMapDialog, FUN_141b60d40, 317, 0x4ABA1518);

// @0x141b60e90
void UIWorldMapDialog::CheckCashTaxi(int nFieldId, MyPC* pPlayer)
{
    m_190 = nFieldId;
    if (pPlayer->IsDead() != 0)
    {
        FUN_140d73bc0(0x91, 0, 0, CStringW(L""));
        return;
    }
    if (pPlayer->FUN_141527160(0x2a) == 0)
    {
        FUN_140d73bc0(0x93, 0, 0, CStringW(L""));
        return;
    }
    if (pPlayer->IsInCubeMode() != 0)
    {
        FUN_140d73bc0(0x92, 0, 0, CStringW(L""));
        return;
    }
    if (pPlayer->GetCurStateId() == 0x25 || pPlayer->GetCurStateId() == 0x2a)
    {
        FUN_140d73bc0(0x91, 0, 0, CStringW(L""));
        return;
    }
    int nCurField = TSingleton<WorldService>::GetInstance()->GetFieldId();
    if (nCurField == m_190)
    {
        FUN_140d73bc0(0x8a, 0, 0, CStringW(L""));
        return;
    }
    // m_298 of the world service is the current field's CFieldDataCli (its MS2Ptr dtor is 0x1408850f0)
    if (reinterpret_cast<CFieldDataCli*>(TSingleton<WorldService>::GetInstance()->GetFieldData().operator->())->IsCashTaxiDepartureAllowed() == 0)
    {
        FUN_140d73bc0(0x8f, 0, 0, CStringW(L""));
        return;
    }
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spFrom = CFieldDataCli::Find(FUN_141b69690());
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spFrom = CFieldData::FindField(FUN_141b69690(), 0);
#endif  // !MS2_GMS2
    if (!spFrom)
        return;
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spTo = CFieldDataCli::Find(m_190);
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spTo = CFieldData::FindField(m_190, 0);
#endif  // !MS2_GMS2
    if (!spTo)
        return;
    if (spTo->IsCashTaxiDestinationAllowed() == 0)
    {
        CStringW strText = FormatStringId<CStringW>(0x90, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190));
        ShowMessageBox(CStringW(strText), 0, 0, CStringW(L""));
        return;
    }
    CStringW strError;
#ifndef MS2_GMS2
    if (FUN_140a55d20(spTo.operator->(), &strError) == 0)
#else   // MS2_GMS2
    if (FUN_140a55d20(static_cast<CFieldDataCli*>(spTo.operator->()), &strError) == 0)
#endif  // !MS2_GMS2
    {
        ShowMessageBox(CStringW(strError), 0, 0, CStringW(L""));
        return;
    }
    if (FUN_141b60b40(FUN_141b69690(), m_190) == 0)
    {
        FUN_140d73bc0(0x8e, 0, 0, CStringW(L""));
        return;
    }
    FUN_141b614c0(pPlayer);
}

// @0x141b614c0
void UIWorldMapDialog::FUN_141b614c0(MyPC* pPlayer)
{
    if (pPlayer->IsVip() != 0 && ((class CFeatureManager*)(class CFeatureManager*)(((class CFeatureManager*)FUN_140166410())))->IsFeatureEnabled(0x57))
    {
        CStringW strText = FUN_14028dfa0<CStringW>(CStringW(L"s_taxi_transfer_vip_user"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190));
        ShowMessageBox(CStringW(strText), 1, static_cast<IMessageListener*>(this), CStringW(L"onCashTaxi"));
        return;
    }
    bool bNoRoute = false;
    if (m_1a0.find(reinterpret_cast<const unsigned int&>(m_190)) == m_1a0.end())
        bNoRoute = true;
    if (bNoRoute)
    {
        int nNeed = 3;
        if (((class CFeatureManager*)FUN_140166410())->IsRegionJP())
            nNeed = 1;
        int nTickets = g_143ab2a90.FUN_140a5f7b0(0xb, 0);
        if (nTickets < nNeed)
        {
            if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x83))
            {
                ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_43(2, 0, 1000);
                __int64 nPrice = *TSingleton<Client::Constants>::GetInstance()->MeratAirTaxiPrice.Get();
                if (nPrice != 0)
                    nPrice = ScaleValue(nPrice, 1.0f - reinterpret_cast<CEquipment*>(pPlayer->GetEquipment())->GetAbilityRate((SAType)0xaa));
                ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIWorldMapDialog::OnTaxiMeratConfirm),
                    FUN_14028dfa0<__int64>(CStringW(L"s_err_cash_taxi_need_advanced_ticket_merat"), nPrice));
            }
            else
            {
                ShowMessageBox(GetStringCommonByKey(L"s_err_cash_taxi_need_advanced_ticket"), 0, 0, CStringW(L""));
            }
            return;
        }
        CStringW strText = FUN_14028dfa0<CStringW>(CStringW(L"s_cash_taxi_transfer_advanced"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190));
        ShowMessageBox(CStringW(strText), 1, static_cast<IMessageListener*>(this), CStringW(L"onCashTaxi"));
        return;
    }
    {
        if (((class CGameRule*)GetGameRule())->IsFreeAirTaxiActive() != 0)
        {
            CStringW strText = FormatStringId<CStringW>(0x8d, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190));
            ShowMessageBox(CStringW(strText), 1, static_cast<IMessageListener*>(this), CStringW(L"onCashTaxi"));
        }
        else if (g_143ab2a90.FUN_140a5f7b0(10, 0) > 0 || g_143ab2a90.FUN_140a5f7b0(0xb, 0) > 0)
        {
            CStringW strText = FormatStringId<CStringW>(0x8c, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190));
            ShowMessageBox(CStringW(strText), 1, static_cast<IMessageListener*>(this), CStringW(L"onCashTaxi"));
        }
        else
        {
            __int64 nFare = TSingleton<CTaxiManager>::GetInstance()->GetAirTaxiFare((short)pPlayer->vfunc_78());
            if (nFare != 0)
                nFare = ScaleValue(nFare, 1.0f - reinterpret_cast<CEquipment*>(pPlayer->GetEquipment())->GetAbilityRate((SAType)0xaa));
            CStringW strText = FUN_14028dfa0<CStringW, __int64>(CStringW(L"s_cash_taxi_transfer_meso"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_190), nFare);
            FUN_141b62e40(CStringW(strText), 1, Delegate<bool(int, const CMsgBoxData&)>(this, &UIWorldMapDialog::OnTaxiMesoConfirm), nFare);
        }
    }
}

// @0x141b61ff0
void UIWorldMapDialog::FUN_141b61ff0(int nKey)
{
    int nOld = m_1c4;
    m_1c4 = nKey;
    MS2Ptr<UIWorldMap::MapTile> spOld = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(nOld);
    if (spOld.operator UIWorldMap::MapTile*() != 0)
        UpdateAdditionalInfo(spOld);
    MS2Ptr<UIWorldMap::MapTile> spNew = ((class WorldMapManager*)GetWorldMapManager())->FindMapTileByKey(nKey);
    if (spNew.operator UIWorldMap::MapTile*() != 0)
        UpdateAdditionalInfo(spNew);
}
MS2_REPLACE_METHOD(0x141B61FF0, UIWorldMapDialog, FUN_141b61ff0, 274, 0xFC02AC08);

// ---- template COMDATs of the unit ------------------------------------------------------------------------------------

// Values<unsigned>::Get (0x141b69620, with its inline memcpy_s 0x141b6d9f0) is a COMDAT of this unit (the special npc ids)
template <class T> bool Common::Constants::Values<T>::Get(ATL::CAtlArray<T>& out)
{
    if (m_loaded)
    {
        out.RemoveAll();
        out.Append(m_values);
        return true;
    }
    if (!HasKey())
        Error("constants has no key");
    return false;
}

// @0x141b62fc0
static MS2Ptr<CMsgBoxData> CreateMsgBox(Delegate<bool(int, const CMsgBoxData&)> kHandler, CStringW strKey, CStringW strArg)
{
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(1));
    spBox->SetMsg(FUN_14028dfa0<CStringW>(CStringW(strKey), strArg));
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(kHandler));
    FUN_14151f150(MS2Ptr<CMsgBoxData>(spBox));
    return spBox;
}

// @0x141b62e40
static MS2Ptr<CMsgBoxData> FUN_141b62e40(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> kHandler, __int64 nPrice)
{
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(nType));
    spBox->SetMsg(strText);
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(kHandler));
    spBox->AppendInt64(nPrice);
    FUN_14151f150(MS2Ptr<CMsgBoxData>(spBox));
    return spBox;
}

// @0x141b62110
static CStringW FUN_141b621d0(int nChannel);                                // the channel line
static CStringW FUN_141b622d0(unsigned short nLevel, int nKind);           // the quest level line
template <class T> T FUN_141b62a20(int nQuestId, const T& a0, const T& a1, const T& a2, const T& a3);   // a value by the quest's state
static bool FUN_141b62110(const MS2Ptr<UIWorldMap::MapTile>& spA, const MS2Ptr<UIWorldMap::MapTile>& spB)
{
    if (spA->m_18 == spB->m_18)
        return spA->m_50 < spB->m_50;
    return spA->m_18 < spB->m_18;
}

// @0x141b621d0
static CStringW FUN_141b621d0(int nChannel)
{
    CStringW strLine;
    if (nChannel == GetCurrentChannel())
        strLine = BlockFormat<int>(0x71b, nChannel);
    else
        strLine = BlockFormat<int>(0x71c, nChannel);
    return strLine;
}

// @0x141b622d0
static CStringW FUN_141b622d0(unsigned short nLevel, int nKind)
{
    CStringW strLine;
    switch (nKind)
    {
    case 5:
    case 10:
        strLine = BlockFormat<unsigned short>(0x714, nLevel);
        break;
    default:
        strLine = BlockFormat<unsigned short>(0x713, nLevel);
        break;
    }
    return strLine;
}

// @0x141b62ac0
template <class T> T FUN_141b62ac0(MS2Ptr<CQuestData> spQuest, const T& a0, const T& a1, const T& a2, const T& a3)
{
    if (spQuest.get() != 0)
    {
        int nState = FUN_14074b050(spQuest.operator->());
        switch (nState)
        {
        case 0:
            return a0;
        case 2:
            return a3;
        case 8:
        case 9:
            return a1;
        case 1:
        case 6:
            return FUN_1407640c0(spQuest.operator->()) ? a2 : a1;
        }
    }
    return a1;
}

// @0x141b62a20
template <class T> T FUN_141b62a20(int nQuestId, const T& a0, const T& a1, const T& a2, const T& a3)
{
    MS2Ptr<CQuestData> spQuest = GetQuestData(nQuestId);
    return FUN_141b62ac0(spQuest, a0, a1, a2, a3);
}

// @0x141b62980
CStringW FUN_141b62980(int nStrId, const unsigned __int64& v0)
{
    const fmt::internal::ArgArray<1>::Type array = {fmt::internal::MakeValue<fmt::internal::Unk_WcFormatter>(v0)};
    return FUN_14028dee0(nStrId, fmt::ArgList(fmt::internal::wc_make_type(v0), array));
}

// @0x141b62da0
void ASObj::FUN_141b62da0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}

// @0x141b62c20
inline Scaleform::GFx::Value AScript::FUN_141b62c20(const char* szMethod, int a1, const AScript& a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bce40(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141b62ce0
inline Scaleform::GFx::Value AScript::FUN_141b62ce0(const char* szMethod, unsigned __int64 a1, unsigned int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce00(&args[0], a1);
    SetUInt(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// memcpy_s 0x141b6d9f0 closes the obj's COMDAT tail.
__declspec(selectany) extern errno_t(__cdecl* const ms2_worldMapMemcpyS)(void*, size_t, const void*, size_t) = &memcpy_s;
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc3530-0x142cc35a0 .text$yd
// MS2-PIN: ??8?$MS2Ptr@VMapTile@UIWorldMap@@@@QEBA_NPEAVMapTile@UIWorldMap@@@Z 0x141b68ac0 ; byte-identical to 0x140cb1630, this unit's copy
#pragma intrinsic(memset)
