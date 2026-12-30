// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Mentoring pages.
// MS2-UNIT: client\ms2\uimentoringrewardpage.cpp
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVASMentoringRewardPage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140e63ce0
// MS2-PIN: memmove_s 0x140e62070
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIMentoringDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140e61e40
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVASMentoringRewardPage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140e63c80
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIMentoringDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x140e61ed0
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMentoringDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140e61f40
// MS2-PIN: ?vfunc_48@UIMentoringDialog@@UEAAHXZ 0x140e60a70
// MS2-RANGE: 0x1400d8e30-0x1400d8ee0 .text$di
// MS2-RANGE: 0x140e5db70-0x140e63e60 .text$mn
// MS2-RANGE: 0x142ca6e40-0x142ca6e95 .text$yd
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimentoringrewardpage.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uimentoringrewardpage.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/mentoringdatatable.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/packethandlermanager.h"  // C3: PacketHandlerManager::RegisterHandler/UnregisterHandler
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/client/ms2/uigamemenudialog.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/commonfiles/os.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2
class Unk_MentorInput {public:virtual bool vfunc_0();virtual unsigned char vfunc_1();};
class CInPacket {public:void* p0;Unk_MentorInput stream;};
class Unk_MentorPacketManager {public:void FUN_140da5180(int,Delegate<void(CInPacket&)>);void FUN_140da51e0(int,Delegate<void(CInPacket&)>);};
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
class Unk_MentorUIManager {public: };
class Unk_MentorActor : public PC { };
class Unk_MentorWorld {public:Unk_MentorActor* GetLocalPlayer();};
class CMentoringManager {public:unsigned FUN_140b71580();int FUN_140b715c0();bool FUN_140b71610();};
class Unk_RuMentoring : public CGameEventValueMentoring { };class Unk_RuManager {public:Unk_RuMentoring* GetMentoring();};class CGameEventValueManager;

#ifdef MS2_GMS2
inline Unk_RuMentoring* Unk_RuManager::GetMentoring()
{
    return reinterpret_cast<Unk_RuMentoring*>(reinterpret_cast<char*>(this) + 0x448);
}
#endif  // MS2_GMS2
class Unk_MentorFlag {public:int FUN_1402c4c90(int);};class Unk_MentorFlags {public:void* p0;Unk_MentorFlag flags;};struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
class UIGameMenuDialog* FindGameMenuDialog(int);   // C3: was FindGameMenuDialog
int ToggleShopTab(int);   // C3: was ToggleShopTab
CStringW GetStringCommonByKey(const CStringW&);
CStringW FUN_14028dfa0(const CStringW&,const fmt::ArgList&);
FMT_VARIADIC_W(CStringW,FUN_14028dfa0,CStringW)
class Unk_MentorRewards : public MentoringDataTable { };struct Unk_NametagFlags* FUN_1406c7610();   // C3: was FUN_1406c7610
template <class T> T Clamp(const T&,T,T);CString GetFontName(unsigned);

#ifdef MS2_GMS2
template <class T> __forceinline T Clamp(const T& v,T lo,T hi){ if(v<lo)return lo;if(v>hi)return hi;return v; }
#endif  // MS2_GMS2
void SetChildText(const Scaleform::GFx::Value&,CString,CStringW);
// @0x140e5db70
UIMentoringDialog::UIMentoringDialog():m_page(0),m_pages(17,0.75f,0.25f,2.25f,10) {
 SetTweenEnabled(1);
 AddPage(new UIMentoringBuffPage(this));AddPage(new UIMentoringMenteePage(this));AddPage(new UIMentoringMentorPage(this));
 AddPage(new UIMentoringMenteeRegisterPage(this));AddPage(new UIMentoringMentorRegisterPage(this));AddPage(new UIMentoringMissionPage(this));AddPage(new UIMentoringRewardPage(this));
 ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x10a,Delegate<void(CInPacket&)>(this,&UIMentoringDialog::OnPacket));
 ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x10b,Delegate<void(CInPacket&)>(this,&UIMentoringDialog::OnUpdate));
}
// @0x140e5e190
UIMentoringDialog::~UIMentoringDialog(){((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x10a,Delegate<void(CInPacket&)>(this,&UIMentoringDialog::OnPacket));((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x10b,Delegate<void(CInPacket&)>(this,&UIMentoringDialog::OnUpdate));}
// @0x140e5e330
CString UIMentoringDialog::GetTypeName(){return "MentoringDialog";}
MS2_REPLACE_METHOD(0x140E5E330, UIMentoringDialog, GetTypeName, 61, 0x24A44C72);
// @0x140e5e380
void UIMentoringDialog::vfunc_67(){UIDialog::vfunc_67();TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f4c);}
MS2_REPLACE_METHOD(0x140E5E380, UIMentoringDialog, vfunc_67, 42, 0x2187958A);
// @0x140e5e3b0
void UIMentoringDialog::OnLoadComplete(){UIDialog::OnLoadComplete();Refresh();}
MS2_REPLACE_METHOD(0x140E5E3B0, UIMentoringDialog, OnLoadComplete, 34, 0x9CE62EF1);
// @0x140e5e3e0
void UIMentoringDialog::vfunc_45(Scaleform::GFx::Value* v,const CString& s,ASData* d){UIObject::vfunc_45(v,s,d);if(m_page.get())m_page->vfunc_3(v,s,d);}
MS2_REPLACE_METHOD(0x140E5E3E0, UIMentoringDialog, vfunc_45, 133, 0x01C990C0);
// @0x140e5e470
void UIMentoringDialog::vfunc_49(Scaleform::GFx::Value* v,ASData* d){UIObject::vfunc_49(v,d);if(m_page.get())m_page->vfunc_4(v,d);}
MS2_REPLACE_METHOD(0x140E5E470, UIMentoringDialog, vfunc_49, 118, 0x865A5280);
// @0x140e5e4f0
void UIMentoringDialog::vfunc_79(void* p){UIDialog::vfunc_79(p);}
MS2_REPLACE_METHOD(0x140E5E4F0, UIMentoringDialog, vfunc_79, 34, 0xEDA5A5B7);
// @0x140e5e520
int UIMentoringDialog::vfunc_28(const char* method,const Scaleform::GFx::Value* args,unsigned count){
 if(UIDialog::vfunc_28(method,args,count))return 1;
 if(_stricmp(method,"onAddPage")==0){ASData data;if(data.SetArgsIfAny(args,count)){CString name=data.FUN_1422b8d30();Unk_MentorPtr<UIMentoringPage> page(0);if(m_pages.Lookup(name,page)){m_page=page;page->vfunc_1();}}return 1;}
 else if(_stricmp(method,"onRemovePage")==0){ASData data;if(data.SetArgsIfAny(args,count)){CString name=data.FUN_1422b8d30();Unk_MentorPtr<UIMentoringPage> page(0);if(m_pages.Lookup(name,page)){page->vfunc_2();m_page=0;}}return 1;}
 else if(_stricmp(method,"onClickShop")==0){Unk_MentorActor* actor=((Unk_MentorActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());if(actor){int type=actor->FUN_14165ffe0();switch(type){case 1:case 2:ToggleShopTab(6);break;case 4:case 5:ToggleShopTab(7);break;}}}
 else if(m_page.get()){if(m_page->vfunc_5(method,args,count))return 1;}
 return 0;
}
MS2_REPLACE_METHOD(0x140E5E520, UIMentoringDialog, vfunc_28, 864, 0x56399EE2);
// @0x140e5e890
Unk_MentorPtr<UIMentoringPage> UIMentoringDialog::GetPage(){return m_page;}
MS2_REPLACE_METHOD(0x140E5E890, UIMentoringDialog, GetPage, 67, 0x9F7149C0);
// @0x140e5e8e0
void UIMentoringDialog::Refresh(){ATL::CAtlArray<CString> tabs;GetTabs(tabs);SetTabs(tabs);}
MS2_REPLACE_METHOD(0x140E5E8E0, UIMentoringDialog, Refresh, 75, 0x2DBEAD0D);
// @0x140e5e940
int UIMentoringDialog::Count(){ATL::CAtlArray<CString> tabs;GetTabs(tabs);int count=0;for(size_t i=0;i<tabs.GetCount();i++){Unk_MentorPtr<UIMentoringPage> page(0);if(m_pages.Lookup(tabs.GetAt(i),page))count+=page->vfunc_8();}return count;}
MS2_REPLACE_METHOD(0x140E5E940, UIMentoringDialog, Count, 257, 0x6E1D099F);
// @0x140e5ea50
void UIMentoringDialog::RefreshPage(){if(m_page.IsNull())return;if(m_page->vfunc_6()=="MentorPage"){UIMentoringPage* page=m_page;page->FUN_140c71ce0();}else if(m_page->vfunc_6()=="MenteePage"){UIMentoringPage* page=m_page;page->RefreshMenteePage();}}
MS2_REPLACE_METHOD(0x140E5EA50, UIMentoringDialog, RefreshPage, 315, 0x575E7804);
// @0x140e5eba0
void UIMentoringDialog::Notify(){UpdateCounts();if(m_page.get())m_page->vfunc_9();UIGameMenuDialog* p=FindGameMenuDialog(0x4e28);if(p)p->FUN_141938ae0(0x4f4b,0);}
MS2_REPLACE_METHOD(0x140E5EBA0, UIMentoringDialog, Notify, 129, 0x15D26F72);
// @0x140e5ec30
void UIMentoringDialog::UpdateCounts(){if(m_30==0)return;for(size_t i=0;i<m_tabs.size();i++)m_30->Invoke /*GMS2 InvokeHere*/("setTabCount",m_tabs[i]->vfunc_6(),m_tabs[i]->vfunc_8());}
MS2_REPLACE_METHOD(0x140E5EC30, UIMentoringDialog, UpdateCounts, 352, 0x5ACF5D77);
// @0x140e5eda0
int UIMentoringDialog::IsAvailable(){Unk_MentorActor* actor=((Unk_MentorActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());if(!actor)return false;if(reinterpret_cast<Unk_RuManager*>(TSingleton<CGameEventValueManager>::GetInstance())->GetMentoring()->GetId()==0)return false;if(reinterpret_cast<CContentShutdown&>(((class Unk_MentorFlags*)FUN_14025e7b0())->flags).Get((CContentShutdown::Content)(0x4a)))return false;return true;}
MS2_REPLACE_METHOD(0x140E5EDA0, UIMentoringDialog, IsAvailable, 108, 0x0726E828);
// @0x140e5ee20
void UIMentoringDialog::SetTabs(ATL::CAtlArray<CString>& tabs){m_tabs.clear();if(MS2Ptr<ASButtonBar> tab=GetChild<ASButtonBar>("m_tab")){for(size_t i=0;i<tabs.GetCount();i++){Unk_MentorPtr<UIMentoringPage> page(0);if(m_pages.Lookup(tabs.GetAt(i),page)){ASObj obj(2);obj.SetStringMember("page",tabs.GetAt(i));obj.SetWStringMember("label",page->vfunc_7());tab->AddItem(obj);m_tabs.push_back(page);}}tab->vfunc_24(1);tab->SetSelectedIndex(0);}UpdateCounts();}
MS2_REPLACE_METHOD(0x140E5EE20, UIMentoringDialog, SetTabs, 634, 0x149640E6);
// @0x140e5f0a0
void UIMentoringDialog::GetTabs(ATL::CAtlArray<CString>& tabs){int type=TSingleton<CMentoringManager>::GetInstance()->FUN_140b71580();switch(type){case 1:tabs.Add("MenteeRegisterPage");tabs.Add("BuffPage");break;case 4:tabs.Add("MentorRegisterPage");tabs.Add("BuffPage");break;case 2:tabs.Add("MenteePage");tabs.Add("RewardPage");tabs.Add("MissionPage");tabs.Add("BuffPage");break;case 5:tabs.Add("MentorPage");tabs.Add("BuffPage");break;}}
MS2_REPLACE_METHOD(0x140E5F0A0, UIMentoringDialog, GetTabs, 602, 0xB8D1BC8C);
// @0x140e5f300
void UIMentoringDialog::OnUpdate(CInPacket&){Notify();}
MS2_REPLACE_METHOD(0x140E5F300, UIMentoringDialog, OnUpdate, 29, 0xA4B92A11);
// @0x140e5f330
void UIMentoringDialog::OnPacket(CInPacket& p){int code=(&p.stream)->vfunc_1();switch(code){case 10:case 11:Notify();break;}}
MS2_REPLACE_METHOD(0x140E5F330, UIMentoringDialog, OnPacket, 94, 0xBEADBDB4);
// @0x140e5f3a0
void UIMentoringDialog::AddPage(Unk_MentorPtr<UIMentoringPage> p){m_pages.SetAt(p->vfunc_6(),p);}
MS2_REPLACE_METHOD(0x140E5F3A0, UIMentoringDialog, AddPage, 138, 0x68426DD8);
MS2_EMIT_CRT_MEMMOVE_S();
// @0x140e62190
ASMentoringRewardPage::ASMentoringRewardPage(UIMentoringPage* p):m_owner(p){}
// @0x140e62260
ASMentoringRewardPage::~ASMentoringRewardPage(){}
// @0x140e62310
void ASMentoringRewardPage::OnInit(){
 if(!m_owner)return;
 m_script=m_owner->GetScript();
#ifndef MS2_GMS2
 do{m_script->FUN_140bbe640("m_receiveButton",m_button);if(m_button==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,MS2_LINE(24),__FUNCTION__));}while(0);
#else   // MS2_GMS2
 do{m_script->FUN_140bbe640("m_receiveButton",m_button);if(m_button==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));}while(0);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
 do{m_script->FUN_140beaf20("m_coin",m_coin);if(m_coin==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,MS2_LINE(25),__FUNCTION__));}while(0);
#else   // MS2_GMS2
 do{m_script->FUN_140beaf20("m_coin",m_coin);if(m_coin==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));}while(0);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
 do{m_script->FUN_140bc71c0("m_effect1",m_effect1);if(m_effect1==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,MS2_LINE(26),__FUNCTION__));}while(0);
#else   // MS2_GMS2
 do{m_script->FUN_140bc71c0("m_effect1",m_effect1);if(m_effect1==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));}while(0);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
 do{m_script->FUN_140bc71c0("m_effect2",m_effect2);if(m_effect2==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,MS2_LINE(27),__FUNCTION__));}while(0);
#else   // MS2_GMS2
 do{m_script->FUN_140bc71c0("m_effect2",m_effect2);if(m_effect2==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));}while(0);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
 do{m_script->FUN_140bc71c0("m_effect3",m_effect3);if(m_effect3==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,MS2_LINE(28),__FUNCTION__));}while(0);
#else   // MS2_GMS2
 do{m_script->FUN_140bc71c0("m_effect3",m_effect3);if(m_effect3==0)throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));}while(0);
#endif  // !MS2_GMS2
 m_button->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this,&ASMentoringRewardPage::OnReward),0);Refresh();
}
MS2_REPLACE_METHOD(0x140E62310, ASMentoringRewardPage, OnInit, 2312, 0x91C5FF3B);
// @0x140e62cc0
void ASMentoringRewardPage::Refresh(){
 if(!((class Unk_MentorRewards*)FUN_1406c7610()))return;UIMentoringDialog* owner=m_owner->GetOwner();if(!owner)return;
 const size_t count=3;std::vector<unsigned> values;((class Unk_MentorRewards*)FUN_1406c7610())->GetAttendRewardCoins(values);if(values.size()!=count)return;
 SetChildText((*m_script).FUN_1422bb890(),"m_benefitDesc",FUN_14028dfa0(L"s_mentoring_reward_coin_desc",values[0],values[1],values[2]));
 bool available=TSingleton<CMentoringManager>::GetInstance()->FUN_140b71610();int level=TSingleton<CMentoringManager>::GetInstance()->FUN_140b715c0();unsigned index=Clamp<unsigned>((unsigned&)level,0,2);
#ifndef MS2_GMS2
 m_coin->SetTextA(GetFontName(values[index]));m_button->SetEnabled((int)available);
#else   // MS2_GMS2
 {CString font=GetFontName(values[index]);m_coin->SetTextA(font);}m_button->SetEnabled((int)available);
#endif  // !MS2_GMS2
 m_effect1->vfunc_4(available);m_effect2->vfunc_4(available);m_effect3->vfunc_4(available);
}
MS2_REPLACE_METHOD(0x140E62CC0, ASMentoringRewardPage, Refresh, 822, 0x5E175E0C);
// @0x140e63000
void ASMentoringRewardPage::OnReward(const Scaleform::GFx::FunctionHandler::Params&){COutPacket packet(static_cast<int>(SendOp::Mentor),0);packet.Encode1(0);FUN_140710590(packet);}
MS2_REPLACE_METHOD(0x140E63000, ASMentoringRewardPage, OnReward, 80, 0xFF9C26BC);
// @0x140e63060
UIMentoringRewardPage::UIMentoringRewardPage(UIMentoringDialog* p):UIMentoringPage(p){}
// @0x140e630c0
UIMentoringRewardPage::~UIMentoringRewardPage(){}
// @0x140e63100
int UIMentoringRewardPage::vfunc_1(){if(!UIMentoringPage::vfunc_1())return 0;m_reward=new ASMentoringRewardPage(this);m_reward->OnInit();return 1;}
MS2_REPLACE_METHOD(0x140E63100, UIMentoringRewardPage, vfunc_1, 157, 0x9BFF5052);
// @0x140e631b0
void UIMentoringRewardPage::vfunc_2(){UIMentoringPage::vfunc_2();m_reward=0;}
MS2_REPLACE_METHOD(0x140E631B0, UIMentoringRewardPage, vfunc_2, 43, 0xA57B4674);
// @0x140e631f0
CString UIMentoringRewardPage::vfunc_6(){return "RewardPage";}
MS2_REPLACE_METHOD(0x140E631F0, UIMentoringRewardPage, vfunc_6, 61, 0x2670D946);
// @0x140e63240
CStringW UIMentoringRewardPage::vfunc_7(){return GetStringCommonByKey(L"s_mentoring_tab_reward");}
MS2_REPLACE_METHOD(0x140E63240, UIMentoringRewardPage, vfunc_7, 97, 0x97C1CD7B);
// @0x140e632b0
int UIMentoringRewardPage::vfunc_8(){if(TSingleton<CMentoringManager>::GetInstance()->FUN_140b71610())return 1;return 0;}
MS2_REPLACE_METHOD(0x140E632B0, UIMentoringRewardPage, vfunc_8, 43, 0xAE13A6CC);
// @0x140e632f0
void UIMentoringRewardPage::vfunc_9(){if(m_reward.get())m_reward->Refresh();}
MS2_REPLACE_METHOD(0x140E632F0, UIMentoringRewardPage, vfunc_9, 61, 0x050585A9);
// @0x140e63d40
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);
