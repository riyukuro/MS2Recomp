// commonstruct slice A (0x14026ab50-0x1402709a0, minus the part owned by commonstruct.cpp). Sub-unit header.
// Class names are RTTI; member names are invented. FUN_ declarations below are template/ATL/STL helpers living in
// the later COMDAT region of the unit (0x14027c000-0x14028b8..), declared loosely until the integration step.
#pragma once
#include <afx.h>
#include <atltime.h>
#include <vector>
#include "ms2/commonfiles/stream.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/mstime.h"

// 8-byte iterator of the exe's list/map/vector instantiations.
struct Unk_It { void* p; };
MS2_CHECK_SIZE(Unk_It, 8);

class CIngredientInfo;
class CIngredientContainer;

// The ingredient smart pointer: MS2Ptr<CIngredientInfo> (ascript.h). Its member COMDATs are at 0x14027c9b0.. (later part):
// MS2Ptr(int) 0x14027c9f0, MS2Ptr(T*) 0x14027ca10, copy 0x14027c9b0, ~ 0x14027df70, == 0x14027ec60, get 0x14027f250,
// -> 0x14027f2c0. Unk_IngRef is the old stand-in name, kept until the callers are renamed.
typedef MS2Ptr<CIngredientInfo> Unk_IngRef;

// The ingredient vector: std::vector<MS2Ptr<CIngredientInfo>> (24 bytes). Unk_IngVec is the old stand-in name,
// kept until the callers are renamed. Its ctor 0x14027d720 / dtor 0x14027e480 are explicit instantiations in
// commonstruct_2.cpp; clear, reserve, size, at, empty, begin, end, push_back x2, operator[] and insert(range)
// 0x14027c290 are called as the std::vector members.
typedef std::vector<Unk_IngRef> Unk_IngVec;
//
//
//
//
//
MS2_CHECK_SIZE(Unk_IngVec, 24);

class CIngredientInfo : public CPtred {
public:
#ifndef MS2_GMS2
    CIngredientInfo();                     // 0x14027d830
    CIngredientInfo(int a, int b, int c);  // 0x14027d7d0
#else   // MS2_GMS2
    CIngredientInfo() : m_a(0), m_b(0), m_c(0) {}
    CIngredientInfo(int a, int b, int c) : m_a(a), m_b(c), m_c(b) {}
#endif  // !MS2_GMS2
    // ~CIngredientInfo (0x14027e620) is implicit.
    void Write(COutputStream&);
    void Read(CInPacket&);
    bool IsDifferent(CIngredientInfo*);
    bool IsEmpty();
    void FUN_14026b3a0(COutputStream&);
    void FUN_14026b410(CInPacket&);
    unsigned GetTagItemId();
    unsigned GetItemId();
    int m_a, m_b, m_c;
};
MS2_CHECK_SIZE(CIngredientInfo, 0x28);
MS2_CHECK_OFFSET(CIngredientInfo, m_a, 0x18);

int* FUN_14026b540(int* out, int value);    // *out = value; return out
bool FUN_14026b560(int* id, Unk_IngRef ref);

// std::vector<CString> (24 bytes)
class Unk_StrVec {
public:
    Unk_StrVec();                          // 0x14027d6f0
    ~Unk_StrVec();                         // 0x14027e450
    size_t FUN_14028b4c0();
    CString* GetAt(size_t);
    void* m_begin; void* m_end; void* m_cap;
};
MS2_CHECK_SIZE(Unk_StrVec, 24);

class CIngredientContainer : public CPtred {
public:
    CIngredientContainer();                // 0x14026b5f0
    CIngredientContainer(size_t reserve);  // 0x14026b640
    CIngredientContainer(CIngredientContainer* other);   // 0x14026b6b0
    virtual ~CIngredientContainer();       // 0x14026b980
    bool IsDifferentFrom(CIngredientContainer* other);
    void FUN_14026b9d0(const CStringW& text);
    void FUN_14026bbf0(int a, int b);
    void AddIngredient(Unk_IngRef r);
    void FUN_14026bd10(int a, int b);
    Unk_IngRef FUN_14026bdc0(size_t index);
    Unk_IngRef FUN_14026be50(size_t index);
    size_t FUN_14026bee0();
    size_t FUN_14026bf10();
    bool IsEmpty();
    bool FUN_14026bf70();
    void Reserve(size_t n);
    void Write(COutputStream& out);
    void Read(CInPacket& in);
    Unk_IngVec* FUN_14026c230();
    void Merge(CIngredientContainer* other);
    Unk_IngRef FindIngredient(unsigned key);
    Unk_IngVec m_items;
};
MS2_CHECK_SIZE(CIngredientContainer, 0x30);

// Smart pointer to a CIngredientContainer inside an unrecovered holder class (pointer at +0x18).
class Unk_IngContRef {
public:
    CIngredientContainer* FUN_140281f00();
    void* m_unknown; CIngredientContainer* m_p;
};
MS2_CHECK_SIZE(Unk_IngContRef, 16);
class Unk_IngHolder {
public:
    bool IsDifferentFrom(Unk_IngHolder* other);
    void* m_pad_00; void* m_pad_08; void* m_pad_10;
    Unk_IngContRef m_container;
};

// std::map<unsigned,int> (16 bytes) and std::vector<ItemEntity> (24 bytes)
#ifndef MS2_GMS2
class Unk_RewardMap {
public:
    Unk_RewardMap();                       // 0x14027d600
    ~Unk_RewardMap();                      // 0x14027e3d0
    size_t FUN_14028b3f0();                // size
    // Unk_It* FUN_14028a910(Unk_It*);        // end  (no users)
    // Unk_It* FUN_14028a130(Unk_It*);        // begin  (no users)
    int& FUN_14027f180(unsigned&);         // operator[]
    // find 0x14028adf0 (const) / 0x14028ad10: the std::map members
    //
    // Unk_It* FUN_14028a970(Unk_It*);        // end (const)  (no users)
    void FUN_14028a410();                  // clear
    void* m_head; size_t m_size;
};
MS2_CHECK_SIZE(Unk_RewardMap, 16);
#else   // MS2_GMS2
#include <map>
typedef std::map<int, int> Unk_RewardMap;
#endif  // !MS2_GMS2
// std::vector<ItemEntity> (24 bytes). Unk_ItemVec is the old stand-in name. Its COMDATs are the std::vector members:
// ctor 0x14027d6c0, ~ 0x14027e420 (commonstruct_2), size 0x14028b470, push_back(&&) 0x14028b2a0, rbegin 0x14028b360,
// end 0x14028aa30, begin 0x14028a200, clear 0x14028a590, _Tidy 0x140289740.
typedef std::vector<ItemEntity> Unk_ItemVec;
//
//
//
//
//
//
//
//
MS2_CHECK_SIZE(Unk_ItemVec, 24);

class DungeonRewardInfo : public CPtred {
public:
    DungeonRewardInfo();                   // 0x14026c5b0
    virtual ~DungeonRewardInfo();          // 0x14026c610
    void Write(COutputStream& out);
    void Read(CInPacket& in);
    __int64 GetExp();               // the exe callers read all of rax (signed compare)
    unsigned FUN_14026cc70();
    __int64 GetMeso();               // the exe callers read all of rax (signed compare)
    unsigned GetReward(unsigned key);
    void Clear();
    bool HasRewards();
    void AddReward(unsigned key, int delta);
    Unk_RewardMap m_rewards;
    Unk_ItemVec m_items;
};
MS2_CHECK_SIZE(DungeonRewardInfo, 0x40);
MS2_CHECK_OFFSET(DungeonRewardInfo, m_items, 0x28);

#ifdef MS2_GMS2
#ifndef MS2_GMS2_SKIP_DungeonRewardInfo__dtor
inline DungeonRewardInfo::~DungeonRewardInfo() {}
#endif
#endif  // MS2_GMS2

class WeddingHallReservationFee : public CPtred {
public:
    WeddingHallReservationFee();           // 0x14026e700
    virtual ~WeddingHallReservationFee();  // 0x14026e750
    WeddingHallReservationFee& FUN_14026e780(const WeddingHallReservationFee& other);
    void Reset();
    void AddFee(const WeddingHallReservationFee& other);
    void Assign(const WeddingHallReservationFee& other);
    void WriteTo(COutputStream& out);
    void ReadFrom(CInputStream& in);
    __int64 m_values[4];
    __int64 m_total;
};
MS2_CHECK_SIZE(WeddingHallReservationFee, 0x40);

template <class T> class MS2SvrPtr;   // NpcShopItemLife's handle: MS2SvrPtr<CPtred> (ms2svrptr.h, the type CItem's slot +0x188 holds)
class NpcShopItemLife;
// C3 #10: the Unk_ShopLifeRef view (NpcShopItemLife's 16-byte handle) is MS2SvrPtr<CPtred>; the class is gone.

class Unk_UIntArr {
public:
    Unk_UIntArr(); ~Unk_UIntArr();
    size_t FUN_140186270();
    unsigned* FUN_140184510(size_t);
    void* m_data; size_t m_size, m_alloc, m_grow;
};
MS2_CHECK_SIZE(Unk_UIntArr, 32);
class Unk_IntArr {
public:
    Unk_IntArr(); ~Unk_IntArr();
    size_t FUN_140186260();
    int* FUN_1401844d0(size_t);
    void* m_data; size_t m_size, m_alloc, m_grow;
};
MS2_CHECK_SIZE(Unk_IntArr, 32);

class NpcShopItemLife : public CPtred {
public:
    NpcShopItemLife();                     // 0x14026e9b0
    // ~NpcShopItemLife (0x14027e8e0) is implicit: the exe dtor stores no vptr.
    bool IsDifferentFrom(NpcShopItemLife* other);
    MS2SvrPtr<CPtred> Clone();
    bool LoadFromXml(void* xml);
    void Write(COutputStream& out);
    void Read(CInPacket& in);
    bool IsNotOnlyVisible();
    bool IsVisible(const CMsTime& now);
    bool IsNotExpired(const CMsTime& now);
    bool IsValid();
    __int64 GetExpireTime();
    int m_type, m_value;
    CMsTime m_time;
    bool m_onlyVisible;
};
MS2_CHECK_SIZE(NpcShopItemLife, 0x38);
MS2_CHECK_OFFSET(NpcShopItemLife, m_time, 0x20);

class ItemDropItemLife : public CPtred {
public:
    ItemDropItemLife();                    // 0x14026f220
    // ~ItemDropItemLife (0x14027e8c0) is implicit: the exe dtor stores no vptr.
    bool LoadFromXml(void* xml);
    __int64 GetExpireTime();
    bool IsValid();
    int m_type, m_value;
    CMsTime m_time;
};
MS2_CHECK_SIZE(ItemDropItemLife, 0x30);

class CUserChangeableItemHistory : public CPtred {
public:
    CUserChangeableItemHistory();          // 0x14026f650
    // ~CUserChangeableItemHistory (0x14027e7a0) is implicit: the exe dtor stores no vptr.
    virtual void vfunc_1();
    virtual void vfunc_2(COutputStream* out);
    virtual void vfunc_3(CInPacket* in);
    __int64 m_18, m_20, m_28, m_30;
    int m_38, m_3c, m_40;
    __int64 m_48;
};
MS2_CHECK_SIZE(CUserChangeableItemHistory, 0x50);

// Smart pointer to CUserChangeableItemHistory.
class Unk_HistRef {
public:
    Unk_HistRef(decltype(nullptr));                // 0x14027cc10 (spills rdx: nullptr_t, not int)
    Unk_HistRef(const Unk_HistRef&);               // 0x14027cc30
    Unk_HistRef(Unk_HistRef&&);                    // 0x14027cbe0
    ~Unk_HistRef();                                // 0x14027e060
    Unk_HistRef& Assign(Unk_HistRef&);      // assign
    bool operator==(CUserChangeableItemHistory*) const;   // 0x14027ed20
    CUserChangeableItemHistory* operator->() const { return m_p; }   // 0x14027f300 (ICF: MS2Ptr<CIngredientInfo>::operator T*)
    void* m_unknown; CUserChangeableItemHistory* m_p;
};
MS2_CHECK_SIZE(Unk_HistRef, 16);

// std::list<Unk_HistRef> (16 bytes)
class Unk_HistList {
public:
    Unk_HistList();                        // 0x14027d5e0
    ~Unk_HistList();                       // 0x14027e3a0
    void FUN_14028a4b0() noexcept;                // clear
    // begin 0x14028a1a0: the std::list member
    // C3: end / erase / push_back / _Unchecked_end (14028a9d0 / 14028aca0 / 14028b260 / 140289d80)
    // are called as std::list<MS2Ptr<CUserChangeableItemHistory>> members (LHist in commonstruct_wa.cpp).
    // front 0x14028aef0: the std::list member
    // _Unchecked_begin 0x140289d20: the std::list member
    __int64 FUN_14028b410();               // size
    void* m_head; size_t m_size;
};
MS2_CHECK_SIZE(Unk_HistList, 16);

class CChangeableHistoryInfo : public CPtred {
public:
    CChangeableHistoryInfo(int a, int b);  // 0x14026f9c0
    virtual ~CChangeableHistoryInfo();     // 0x14026fa50
    void FUN_14026fab0();
    int GetTotal(int mode, __int64 id);
    void AddHistory(Unk_HistRef entry);
    bool RemoveHistory(__int64 id);
    Unk_HistRef FUN_14026ffd0();
    CLockCriticalSection m_lock;
    int m_48, m_4c, m_total;
    int m_54;
    Unk_HistList m_list;
};
MS2_CHECK_SIZE(CChangeableHistoryInfo, 0x68);
MS2_CHECK_OFFSET(CChangeableHistoryInfo, m_lock, 0x18);
MS2_CHECK_OFFSET(CChangeableHistoryInfo, m_list, 0x58);

class ChangeableProductInfo;
class Unk_ProdRef {
public:
    ~Unk_ProdRef();                                // 0x14027e0c0
    ChangeableProductInfo* operator->() const { return m_p; }   // 0x14027f320 (ICF: MS2Ptr<CUserChangeableItemHistory>::operator T*)
    void* m_unknown; ChangeableProductInfo* m_p;
};
class ChangeableProductInfo : public CPtred {
public:
    ChangeableProductInfo();               // 0x140270170
    // ~ChangeableProductInfo (0x14027e7e0) is implicit: the exe dtor stores no vptr.
    void CopyFrom(Unk_ProdRef other);
    bool IsExpired(const CMsTime& now);
    bool FUN_1402703a0(const CMsTime& now);
    bool FUN_140270450(const CMsTime& now);
    int m_18, m_1c, m_20, m_24;
    CMsTime m_28, m_38, m_48;
    bool m_58;
    int m_5c;
};
MS2_CHECK_SIZE(ChangeableProductInfo, 0x60);

class HomeBlockInfo : public CPtred {
public:
    HomeBlockInfo();                       // 0x1402704b0
    // ~HomeBlockInfo (0x14027e820) is implicit: the exe dtor stores no vptr.
    void Reset();
    void Write(COutputStream& out);
    void Read(CInPacket& in);
    __int64 m_18, m_20, m_28;
    CString m_30;
    unsigned short m_38;                   // home level (movzx in the exe readers)
    int m_3c, m_40;
    CString m_48, m_50;
};
MS2_CHECK_SIZE(HomeBlockInfo, 0x58);

// item table singleton (template COMDAT 0x140281980) and lookup
class Unk_IngTable;
Unk_IngTable* FUN_140281980();
unsigned FUN_1405575b0(Unk_IngTable*, int);
unsigned FUN_140557640(Unk_IngTable*, CString*);

// helpers of other units
bool FUN_14026aeb0(const ItemEntity&, const ItemEntity&);
void FUN_140274fc0(CStringW&, void*, const wchar_t*);
void FUN_140275180(CStringW&, void*, const wchar_t*);
void FUN_140275080(CString&, void*, const char*);
unsigned ParseUInt(const CString&);
void FUN_140177de0(CString&, Unk_IntArr*, const char*);
void FUN_1408733e0(void*, const char*, CString&);
int FUN_1402767f0(void*, const char*, unsigned*);
void FUN_1408730a0(void*, const char*, bool&);
void FUN_140873220(void*, const char*, unsigned int&);
void FUN_1408731e0(void*, const char*, int&);
__int64 FUN_140869440();
__int64 FUN_14086b950(const __int64&, int);
__int64 FUN_14086ba60(const __int64&, int);
// FUN_14027ef80: now the std iterator operator (commonstruct_2)
// 0x14027efc0: vector<ItemEntity>::const_iterator::operator!= (commonstruct_2)
// FUN_14027ee20: now the std iterator operator (commonstruct_2)
// 0x14027f000: vector<MS2Ptr<CIngredientInfo>>::const_iterator::operator!= (commonstruct_2)
// FUN_14027ef00: now the std iterator operator (commonstruct_2)
// FUN_14027ef40: now the std iterator operator (commonstruct_2)
// Unk_IngRef* FUN_14027f490(Unk_It*);  (no users)
// void* FUN_14027f410(Unk_It*);  (no users)
// void* FUN_14027f350(Unk_It*);  (no users)
// void* FUN_14027f450(Unk_It*);  (no users)
// ItemEntity* FUN_14027f4b0(Unk_It*);  (no users)
// Unk_HistRef* FUN_14027f3b0(Unk_It*);  (no users)
// Unk_HistRef* FUN_14027f3f0(Unk_It*);  (no users)
// void FUN_14027f600(Unk_It*);  (no users)
// void FUN_14027f6b0(Unk_It*);  (no users)
// void FUN_14027f550(Unk_It*);  (no users)
// void FUN_14027f590(Unk_It*);  (no users)
// FUN_14027bf30 (std::find_if with c450's [key] predicate): declared in CIngredientContainer::FindIngredient
// (0x14027c480 = std::next<LHist::iterator>, commonstruct_2)

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_FUN_140274fc0
inline void FUN_140274fc0(CStringW& text, void* ids, const wchar_t* delims)
{
    int pos = 0;
    CStringW token = text.Tokenize(delims, pos);
    while (!token.IsEmpty()) {
        reinterpret_cast<ATL::CAtlArray<unsigned>*>(ids)->Add(FUN_140274f40(token));
        token = text.Tokenize(delims, pos);
    }
}
#endif
#ifndef MS2_GMS2_SKIP_CIngredientContainer__FUN_14026c230
inline Unk_IngVec* CIngredientContainer::FUN_14026c230() { return &m_items; }
#endif
#endif  // MS2_GMS2
