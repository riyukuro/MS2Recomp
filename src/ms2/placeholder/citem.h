// CItem: external constructor 0x140523790, allocation size 0x1a0.
#pragma once
#include "ms2/placeholder/ascript.h"   // MS2Ptr<T>
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ms2svrptr.h"
class CItemData;
class CItemStatus;
class CItemUgc;
class CItemGem;
class CItemCustomMusicScore;
class CItemSocket;
class CItemCoupleInfo;
template <class T> class MS2Ptr;
class CItem;
class COutputStream;
class CInputStream;
// The transfer (trade / bind) state of an item, 0x58 bytes (ctor 0x140634820). Member names are invented from use.

#ifdef MS2_GMS2
// The second base of CItemTransfer and CItemSocket in GMS2 (IItemTransfer there): the same 13 questions to both. The slots have the
// names of the class here, so that its calls become virtual; itemsocket.h has its own view of it.
class Unk_IItemTransfer
{
public:
    virtual int IsSellable() = 0;
    virtual unsigned CanDestroy() = 0;
    virtual int FUN_140635580() = 0;
    virtual unsigned FUN_140635590() = 0;
    virtual int HasTradeCountLeft() = 0;
    virtual unsigned CanListOnBlackMarket() = 0;
    virtual int CanBreak() = 0;
    virtual int FUN_140635870() = 0;
    virtual int CanRegisterMeratMarket() = 0;
    virtual int CanTransferSocket() = 0;
    virtual bool IsBound() = 0;
    virtual bool FUN_140635980(const __int64*) = 0;
    virtual void GetBindingInfo(__int64*, CStringW*) = 0;
};
#endif  // MS2_GMS2
class CItemTransfer : public CPtred

#ifdef MS2_GMS2
    , public Unk_IItemTransfer
#endif  // MS2_GMS2
{
public:
    class CItemBinding;
    CItemTransfer();                                    // 0x140634820
    virtual ~CItemTransfer();                           // 0x140634930 (scalar deleting 0x140635e80)
    virtual void vfunc_1(COutputStream&);               // 0x140634d00 write
    virtual void vfunc_2(CInputStream&);                // 0x140634e30 read
    unsigned char ClearBinding();
    unsigned char SetBinding(const __int64& nCharId, const CStringW& strName);   // bind to a character
    int GetCount();
    void SetCount(unsigned);
    int GetMax();
    void SetMax(unsigned);
    void FUN_140635300();
    MS2Ptr<CItemTransfer> Clone();
    void SetItem(CItem*);
    void InitFromItem(CItem*);
#ifndef MS2_GMS2
    CItemTransfer& operator=(const CItemTransfer&);     // 0x140635cf0
#else   // MS2_GMS2
    CItemTransfer& operator=(const CItemTransfer&) = default;
#endif  // !MS2_GMS2
    int FUN_140634cc0();
    int DecrementTransferCount();
    int IncrementTransferCount();
    unsigned HasBindingRule();                           // m_nRule & 8
    int HasBinding();                               // has a binding
    CItemBinding* GetBinding();                      // the binding
    int GetType();
    bool FUN_1406351b0();
    void SetSocketTransferFlag(bool);
    void GetBindingOwnerName(class PCBase* pPc, CStringW* pName);   // the binding owner name
    int IsSellable();
    unsigned CanDestroy();
    int FUN_140635580();
    unsigned FUN_140635590();
    int HasTradeCountLeft();
    unsigned CanListOnBlackMarket();
    int CanBreak();
    int FUN_140635870();
    int CanRegisterMeratMarket();
    int CanTransferSocket();
    bool IsBound();
    bool FUN_140635980(const __int64*);
    bool IsBindingCompatible(const __int64*);
    void GetBindingInfo(__int64*, CStringW*);
    void RefreshRule();
    static unsigned ComputeRule(int, CItemData*, int);

    CItem* m_pItem;                                     // +0x18 the owner item (not owned)
    unsigned m_nRule;                                   // +0x20 transfer rule mask (0x4, 0x8, 0x10 tested)
    int m_n24;                                          // +0x24
    int m_nType;                                        // +0x28 the data record's transfer type
    unsigned char m_b2C;                                         // +0x2c

#ifdef MS2_GMS2
    unsigned m_b38 : 1;                                 // +0x38
    unsigned m_b39 : 1;
    unsigned m_bGms2 : 1;                               // not set by the constructor
    unsigned m_b3A : 1;
    unsigned m_b3B : 1;
    unsigned m_b3C : 1;
    unsigned m_b3D : 1;
    unsigned m_b3E : 1;
    unsigned m_b40 : 1;
    unsigned m_b41 : 1;
    unsigned m_b42 : 1;
    unsigned m_nFlagRest : 21;                          // only copied
#endif  // MS2_GMS2
    int m_nCount;                                       // +0x30 remaining transfers
    int m_nMax;                                         // +0x34 transfers used
#ifndef MS2_GMS2
    bool m_b38;                                         // +0x38
    unsigned char m_b39;                                         // +0x39
    unsigned char m_b3A;                                         // +0x3a
    unsigned char m_b3B;                                         // +0x3b
    unsigned char m_b3C;                                         // +0x3c
    unsigned char m_b3D;                                         // +0x3d
    unsigned char m_b3E;                                         // +0x3e
    unsigned char m_b3F;                                         // +0x3f
    unsigned char m_b40;                                         // +0x40
    unsigned char m_b41;                                         // +0x41
    unsigned char m_b42;                                         // +0x42
#else   // MS2_GMS2
    int m_b3F;                                          // +0x44
#endif  // !MS2_GMS2
    MS2Ptr<CItemBinding> m_spBinding;                   // +0x48
};
MS2_CHECK_SIZE(CItemTransfer, 0x58);
typedef MS2SvrPtr<CPtred> Unk_ItemSlot188;   // 16-byte handle (ctor 0x14052c0d0, dtor 0x14027e150)
class Unk_UserProxyItemData;
class COutputStream;
class CInputStream;
class COutputStream;
class Unk_ItemUgcInfo;
class Unk_ItemEquipData;
// C3: Unk_ItemEnchantData = CItemStatus (CItem::m_spStatus +0xf8)
class Unk_ItemOwnerRef;
class CInPacket;
template <class T> class MS2Ptr;
class CItem : public CPtred {
public:
  CItem();
  virtual ~CItem();
#ifndef MS2_GMS2
  bool FUN_140523c40(int, int, int);
#endif  // !MS2_GMS2
  Unk_UserProxyItemData *GetProxy();

  // Packet serialization declarations appended by a4 (unit_1401f9eb0).
#ifndef MS2_GMS2
  void WriteToStream(COutputStream&);
  void ReadFromStream(CInputStream&);
#endif  // !MS2_GMS2
  __int64 GetItemUid();
  void SetItemUid(__int64);
  void FUN_140526c10(int);

#ifdef MS2_GMS2
  void SetEquipSlotName(CString strSlot);          // the slot by its name; keeps the number too
  CString GetEquipSlotName();                      // the name of the slot
  CString GetWornSlotName();                       // that name for a two-hand item, else the model's first group
#endif  // MS2_GMS2
  int GetSlot();
  void SetSlot(int);
  void SetCountClamped(int);
  int GetRarity();
  int GetUgcTag();                    // 0x140528840 (astooltip.cpp)
  int GetItemId();

#ifdef MS2_GMS2
  int GetOriginId();                               // the id of the item this one is a copy of (0: none)
  int GetEquipSubtype();                           // the data's, 0 without data
  int IsRemakeSkillItem();                         // subtype 2
  int GetSkillMainType();                          // 0 active, 1 passive, 2 emotion, 3 free; 4: no skill
  CString GetBlackMarketCategory();
  int IsOfGroup3();
  int IsSkinOfGroup3();                            // <property skin> of an item of group 3
  int IsShopMusicScore();                          // a music score with fixed notes
  int IsNotCustomNote();                           // anything but a score to write notes into
#endif  // MS2_GMS2
  Unk_ItemEquipData* FUN_1405277b0();   // 0x1405277b0
  int GetIconCode();                  // 0x140527760
  Unk_ItemEquipData* GetData();   // 0x140527840 the item's data record (equip flags; uiequipiconcontainer.cpp)

#ifdef MS2_GMS2
  int FUN_14053d270();
#endif  // MS2_GMS2
  // Inventory ordering accessors, a1 (inventory.cpp).
  int FUN_140525c60();
  __int64 FUN_140528910();
  // Remaining primary slots verified from CItem's exe vftable by a1.
#ifndef MS2_GMS2
  virtual void vfunc_1();
  virtual void vfunc_2();
#else   // MS2_GMS2
  // the GMS2 vtable: 10 slots
  virtual int FUN_140523c40(int, int, int);
  virtual void vfunc_1();
  virtual void WriteToStream(COutputStream&);
  virtual void ReadFromStream(CInputStream&);
  virtual void WriteItemBody(__int64);
  virtual void ReadProxyFromPacket(CInPacket&);
#endif  // !MS2_GMS2
  virtual void vfunc_3(int);
  virtual int vfunc_4();
  virtual void vfunc_5(bool);
  int IsNew();
  CString GetIconPath();                // 0x140528590 the item's name (uirewardnotify.cpp)
  int FUN_14052b130(int, int, int);   // can the item be combined with this one (ItemInfoSlot exchange scroll)
  // sb4 (clonecube.cpp): UGC look of the item. The callee returns a byte; callers test eax (declared int there).
  int HasCubeTextureMesh();                   // 0x140525f10 item data at +0xe8 is a UGC item
  Unk_ItemUgcInfo* GetUgcInfo();       // 0x1405278d0 operator-> of the MS2Ptr at +0x118 (UGC info)
  unsigned __int64 GetUgcUid();       // 0x1405283d0 UGC uid of that info (0 when null; avatarcube.cpp)
  CStringW FUN_140527b10();               // 0x140527b10 (uiugccubepalettedialog.cpp)
  void FUN_1405288e0(__int64);            // 0x1405288e0 set the count (uiugccubepalettedialog.cpp)
  class CUgcItemLook* GetUgcLook();    // 0x140528380 the UGC look of the item (ugccubepalette.cpp)
  void SetUgcLook(class CUgcItemLook*);   // 0x140528300 set the UGC look (uiugccubepalettedialog.cpp)
  bool CanBeItemLocked();                   // 0x140528cc0 can be item-locked (unit_1406125d0)
  bool IsItemLocked();                   // 0x140528da0 can be item-unlocked (unit_1406125d0)
  // uiitemenchantdialog.cpp: enchant-related accessors.
  int GetEnchantLevel();                    // 0x140526fc0 enchant level
  int GetEnchantCharge();                    // 0x1405270a0 enchant exp
  void SetEnchantCharge(int);                // 0x140527110 set enchant exp
  int GetPlusLevel();
  int FUN_140527030();
  CItemStatus* GetStatus();   // 0x1405278a0 the enchant data object (null when absent)
  Unk_ItemOwnerRef* GetTransfer();      // 0x140527930 binding owner holder
  unsigned GetRequiredLevel();               // 0x140527710 item level
  int InitWithCount(int, int, int, int);  // set up from id, rank, 0, count
  MS2Ptr<CItem> Clone();          // 0x140524250 copy
#ifndef MS2_GMS2
  bool HasStringTag(int);
#else   // MS2_GMS2
  bool HasStringTag(int nTag, int nRarity = 0);   // 0 = any rarity
#endif  // !MS2_GMS2
  bool FUN_140528e20();
  int FUN_140528f90();
  CStringW FUN_140528160();               // 0x140528160 item name
  int GetCount();                    // 0x140526c50 count
  int HasSkin();                    // 0x1405258b0 nonzero: no sell confirm by price (uimessagebox.cpp)
  __int64 GetSellPrice();                // 0x140527670 unit sell price (uimessagebox.cpp)
  void SetObjectId(int);                // 0x140526b30 set the owner object id (uibeautyshopstyledialog.cpp)
  void SetCreationTime(__int64);            // 0x140528ab0 set the creation time (saved beauty styles)
  __int64 GetCreationTime();                // 0x140528ae0 the creation time
#ifndef MS2_GMS2
  void ReadProxyFromPacket(CInPacket&);         // 0x1405255e0 read the extra-data proxy only (saved beauty styles)
#endif  // !MS2_GMS2
  // Delegations to the item table row (item.cpp, w74); names are by address.
  int IsPetItem();
  int FUN_140525870();
  int IsPCBangItem();
  int FUN_140525db0();
  int HasWeddingLimit();
  int FUN_140525e50(int, int);

#ifdef MS2_GMS2
  int IsSurvivalItem();                             // 0x140338b10
  int HasModelFor(int nGender, int nCategory);      // the model has a part for this gender and weapon category
#endif  // MS2_GMS2
  int FUN_140525eb0(int, int);
  int FUN_140526010();
  int IsLapenshard();
  int HasQuestStartFunction();
  int FUN_140526320();
  int IsJobAllowed(int);
  int IsGenderAllowed(int);
#ifndef MS2_GMS2
  int CanUseAtLevel(unsigned short);
#else   // MS2_GMS2
  int CanUseAtLevel(const unsigned short&);
#endif  // !MS2_GMS2
  // Scalar accessors (item.cpp, w87): plain field getters/setters; names are by offset.
  int FUN_14052a020();
  void FUN_14052a040(int);
  int GetVariant();
  void SetVariant(int);
  void SetNew(int);
  unsigned char IsEvent();
  void SetEvent(unsigned char);
  int FUN_140526a10();
  void FUN_140526a30(int);
  int FUN_140526970();
  int FUN_1405269b0();
  void FUN_140526990(int);
  __int64 FUN_140526a90();
  void FUN_140526ab0(__int64);
  __int64 GetCharacterId();
  void SetCharacterId(__int64);
  int GetObjectId();
  int FUN_140526b90();
  void FUN_140526bf0(int);
  int FUN_140526c30();
  int FUN_140526e40();
  __int64 FUN_140528a90();
  void FUN_140528a60(__int64);
  int FUN_140529260();
  int GetRemakeCount();
  void SetRemakeCount(int);
  int FUN_140527340();
  void FUN_140527320(int);
  int GetLockState();
  void SetLockState(int);
  __int64 GetUnlockTime();
  void SetUnlockTime(__int64);
  int FUN_140529070();
  int FUN_140529090();
  __int64 GetPetExp();
  void SetPetExp(__int64);
  int GetPetEvolutionPoint();
  void FUN_140528bb0(int);
  unsigned short GetPetLevel();
  void SetPetLevel(unsigned short);
  int FUN_140528c60();
  void FUN_140528c40(int);
  unsigned char FUN_140529620();
  int GetExtractionCount();
  void SetExtractionCount(int);
  int FUN_140529640();
  void SetGachaId(int);
  unsigned char FUN_1405269f0();
  void SetExcluded(unsigned char);
  int IsEquipped();
  // item.cpp (w101): name is the address; return types read from the callers' disassembly.
  int IsCurrency();
  int FUN_140525a80();
  int FUN_140526190();
  int FUN_140526390();
  int FUN_1405264c0(int, unsigned*);
  int FUN_140526670(int, unsigned*);
  unsigned GetEquipSlot(size_t /*GMS2 int*/);
  CString GetCategory();
  CStringW GetCoupleName();
  int FUN_140529560();
  CStringW GetGemName();
  CString GetEnchantNif();
  CString FUN_140529f60(int, int, int, unsigned);
#ifndef MS2_GMS2
  int FUN_14052a060();
#else   // MS2_GMS2
  void FUN_14052a060(int nGroup, int& nMin, int& nMax);   // how many options of a group the item rolls
#endif  // !MS2_GMS2
  void /*GMS2 int*/ FUN_14052b370();
  int FUN_14052b420(unsigned);
  unsigned char BindToCharacter(const __int64& nCharId, const CStringW& strName);   // bind to a character
  CStringW GetDisplayName();
  bool FUN_140528e80(int, __int64);
  CStringW GetMusicTitle();
  CStringW GetMusicWriter();
  CStringW FUN_140529aa0();
  int GetItemKind();
  bool CopyTransferFrom(MS2Ptr<CItem>);
  int GetMusicDuration();
  CString GetMusicIconPath();
  bool FUN_14052b670(MS2Ptr<CItem>);
  void FUN_14052b870(Unk_ItemSlot188);
  Unk_ItemSlot188 FUN_14052b8c0();
  // item.cpp (w88): name is the address.
  bool /*GMS2 int*/ FUN_140525680();
  bool FUN_140525730();
  bool FUN_140525790();
  int IsStackable();
  int IsMeso();
  int IsMerat();
  int IsToken();
  int FUN_1405259e0();
  int IsGem();
  int IsStoryBook();
  bool FUN_140527360();                  // w98
  int GetTransferCount();               // w98
  void UpdateItemLevel();                  // w98
  bool SetEnchantLevel(int, bool);
  bool SetPlusLevel(int, bool);
  int FUN_14052a170();                   // w98
  CStringW FUN_14052a4f0();
  int FUN_14052a580(void*);
  bool FUN_140528980();                   // w98
  int HasAnyEquipSlotOf();                   // w98
  int FUN_140526060(void*);              // w98
  int HasUgcId();
  int FUN_140525fc0();
  int FUN_140526160();
  int CanRemakeOption(unsigned);
  void FUN_140526640(unsigned);
  bool FUN_140526850();
  unsigned AddCount(int);
  int FUN_140526d30();
  void FUN_140526f50(unsigned, bool);
  int GetTransferMax();
  void SetTransferCount(unsigned);
  void SetTransferMax(unsigned);
  unsigned GetRepackLimitCount();
  unsigned GetRepackConsumeCount();
  int GetRemainingRePackingCount();
  void FUN_1405275f0();
  __int64 GetTotalSellPrice();
  int FUN_1405279f0();
  unsigned FUN_140527a20();
  unsigned GetSlotMax();
  unsigned short GetLevelLimit();

#ifdef MS2_GMS2
  int GetVariationKind();       // 0x140339410 0 weapon, 1 armor, 2 accessory, 3 pet, 4 none
#endif  // MS2_GMS2
  int FUN_140528420();
  void SetBlueprintData(class CBlueprintItemData*);
  class CBlueprintItemData* GetBlueprintData();
  __int64 FUN_140528540();
  bool IsExpired();
  void FUN_140528b00(const CStringW&);
  CStringW* FUN_140528b40();
#ifndef MS2_GMS2
  void WriteItemBody(__int64);
#endif  // !MS2_GMS2
  CItemCustomMusicScore* GetMusicScore();
  CItemCustomMusicScore* FUN_140527990();
  CItemSocket* GetSocket();
  CItemGem* GetGem();
  void FUN_140529210(unsigned, __int64);
  void SetCoupleInfo(const CItemCoupleInfo&);
  void SetCoupleName(const CStringW&);
  __int64 GetCoupleId();
  int IsCoupleLinked();   // the couple info's linked flag; the exe caller stores eax without widening
  void FUN_140529500(const CStringW&);
  CStringW* FUN_140529540();
  void FUN_140529600();
  bool FUN_140529680(int);
  void SetName(CString);
  void SetFlags(unsigned);
  void AddFlags(unsigned);
  void RemoveFlags(unsigned);
  bool HasFlags(unsigned);
  bool FUN_14052a2d0();
  bool FUN_14052a330();
  bool FUN_14052a390();
  __int64 FUN_14052a480();
  int SetCount(unsigned);
  bool FUN_14052b710(unsigned*, __int64*);
  unsigned char ClearBinding();
private:
  CString m_strName;                    // +0x18
  int m_20;
  int m_24;
  unsigned m_28;
  int m_2c;
  unsigned char m_30;
  char m_pad_31[3];
  int m_34;
  int m_38;
  int m_3c;
  __int64 m_40;
  __int64 m_48;
  __int64 m_50;
  int m_58;
  int m_5c;
  int m_60;
  int m_64;
  int m_68;

#ifdef MS2_GMS2
  CString m_strEquipSlot;               // +0x70 the name of the slot type m_68
#endif  // MS2_GMS2
  int m_6c;

#ifdef MS2_GMS2
  int m_7c;                             // GMS2 only: sent behind the count
  friend int gms2_IsItemTitleComplete(CItem* pItem);
  friend void gms2_SetItemTitleCount(CItem* pItem, int nCount);
#endif  // MS2_GMS2
  int m_70;
  char m_pad_74[12];
  __int64 m_80;
  __int64 m_88;
  __int64 m_90;
  int m_98;
  int m_9c;
  int m_a0;
  int m_a4;
  __int64 m_a8;
  int m_b0;
  int m_b4;
  CStringW m_strB8;                     // +0xb8
  __int64 m_c0;
  int m_c8;
  unsigned short m_cc;
  char m_pad_ce[2];
  int m_d0;
  bool m_d4;
  char m_pad_d5[3];
  int m_d8;
  int m_dc;
  CStringW m_strE0;                     // +0xe0
  MS2Ptr<CItemData> m_spData;           // +0xe8 (the pointer is at +0xf0): the item's table row
  MS2Ptr<CItemStatus> m_spStatus;       // +0xf8 enchant/status block (CItemStatus, 0x48)
  MS2Ptr<Unk_UserProxyItemData> m_spProxy;   // +0x108
  MS2Ptr<CItemUgc> m_spUgc;             // +0x118 (CItemUgc, 0xd8)
  MS2Ptr<CItemGem> m_spGem;             // +0x128 (CItemGem, 0x28)
  MS2Ptr<CItemTransfer> m_spTransfer;   // +0x138 (CItemTransfer, 0x58)
  MS2Ptr<CItemCustomMusicScore> m_spMusic;   // +0x148 (0x78)
  MS2Ptr<CItemSocket> m_spSocket;       // +0x158 (CItemSocket, 0xf0)
  MS2Ptr<CItemCoupleInfo> m_spCouple;   // +0x168 (CItemCoupleInfo, 0x30)
  MS2Ptr<CItemTransfer::CItemBinding> m_spBinding;   // +0x178 (CItemTransfer::CItemBinding, 0x28)
#ifndef MS2_GMS2
  Unk_ItemSlot188 m_slot188;            // +0x188 (ctor 0x14052c0d0 zeroes +8; dtor 0x14027e150)
#endif  // !MS2_GMS2
  unsigned char m_198;
  char m_pad_199[3];
  int m_19c;
};
MS2_CHECK_SIZE(CItem, 0x1a0);
// Prefix view of the UGC info behind CItem::GetUgcInfo (type name unknown; inventory.cpp views the same +0x30
// field as Unk_InventoryStackIdentity::owner).
class Unk_ItemUgcInfo {
public:
  void *m_pad_00[6];
  __int64 m_nUgcUid;                     // +0x30 compared by CloneCube::vfunc_61
  char m_pad_38[0x38];
  CString m_strName;                     // +0x70 cached UGC file name (avatarcube.cpp)
  void FUN_140632200(CItemUgc* pSource); // copy the UGC info of a proxy (uiugcitemeditdialog.cpp)
  int FUN_1406321a0();                   // 0x1406321a0 CItemUgc::FUN_1406321a0 (astooltip.cpp: nonzero = a UGC text exists)
  CString FUN_140632100();               // 0x140632100 CItemUgc::FUN_140632100 (astooltip.cpp: the UGC text)
};

#ifdef MS2_GMS2
#include "ms2/placeholder/citemdata.h"   // the bodies below look into the item's row
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
CString GetSlotName(int nType);   // the name of an equip slot type
#ifndef MS2_GMS2_SKIP_CItem__GetLevelLimit
inline unsigned short CItem::GetLevelLimit()
{
    return m_spData->limit.levelLimit;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__SetItemUid
inline void CItem::SetItemUid(__int64 v)
{
    m_40 = v;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__FUN_140526c30
inline int CItem::FUN_140526c30()
{
    return m_68;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__GetPetEvolutionPoint
inline int CItem::GetPetEvolutionPoint()
{
    return m_c8;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__GetPetExp
inline __int64 CItem::GetPetExp()
{
    return m_c0;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemTransfer__HasBindingRule
inline unsigned CItemTransfer::HasBindingRule()
{
    return m_nRule & 8;
}
#endif
#ifndef MS2_GMS2_SKIP_CItemTransfer__HasBinding
inline int CItemTransfer::HasBinding()
{
    return m_spBinding.get() != 0 ? 1 : 0;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__GetLockState
inline int CItem::GetLockState()
{
    return m_a4;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__FUN_140526c10
inline void CItem::FUN_140526c10(int v)
{
    m_68 = v;
    m_strEquipSlot = GetSlotName(v);
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__GetUnlockTime
inline __int64 CItem::GetUnlockTime()
{
    return m_a8;
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__FUN_140527a20
inline unsigned CItem::FUN_140527a20()
{
    if (m_68 != 0x14 && m_spData->model.GetFirstGroupType() == 0x13)   // 0x14 = no slot
        return m_68;
    return m_spData->model.GetFirstGroupType();
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__GetData
inline Unk_ItemEquipData* CItem::GetData()
{
    return (Unk_ItemEquipData*)m_spData.get();
}
#endif
#ifndef MS2_GMS2_SKIP_CItem__GetItemId
inline int CItem::GetItemId()
{
    return m_spData != NULL ? m_spData->GetItemId() : 0;
}
#endif
#endif  // MS2_GMS2
