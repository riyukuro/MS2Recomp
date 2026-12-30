// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Unnamed unit unit_141bf79d0: the out-of-line glue of a
// family of small associative-container wrappers. Seven "find-or-insert" forwards (an 8-byte scratch is filled in
// place by the container's insert 0x141beef50..0x141bef0d0, then a per-type node accessor 0x141bf7dd0..0x141bf7ed0
// maps the returned node to its payload at +8), three bounds-checked element accessors, and ~45 trivial field
// accessors: `return *p` / `return p[8]` / `return p[0x10]` / `return p[0x20]` readers plus the void wrappers that
// forward to them (the wrapper's rax carries the reader's result through). All names invented from shape.
// MS2-UNIT: unit_141bf79d0
// MS2-RANGE: 0x141bf79d0-0x141bf81a0 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/worldservice_real.h"   // C3: the map payload types for pointer_traits::pointer_to
#include "ms2/placeholder/ms2ptr_impl.h"   // ~MS2Ptr<WsReal::Recad0> for the try_emplace pair dtor
typedef __int64 i64;
typedef unsigned __int64 u64;

// ---- the container / container-map callees (defined outside this unit) ----
void* FUN_141beef50(void* pMap, void* pKeyBuf, void* pKey);   // insert, returns the node
// 0x141beef90 = std::map<int, Unk_WsV1f8>::try_emplace<>
// 0x141beefd0 = std::map<unsigned, Unk_WsVac0>::try_emplace<>
// 0x141bef010 = std::map<unsigned __int64, Unk_WsV1d8>::try_emplace<>
// 0x141bef050 = std::map<unsigned __int64, Unk_WsV2e8>::try_emplace<>
void* FUN_141bef090(void* pMap, void* pKeyBuf, void* pKey);
// 0x141bef0d0 = std::map<unsigned __int64, MS2Ptr<WsReal::Recad0>>::try_emplace<> (WsReal::Mapad0)
// (0x1403b8210 is std::move<unsigned __int64&>)

// (0x141c288b0 = WsReal::Veca18::_Myfirst, pinned in worldservice_9)

// The nine per-type node accessors' callees (payload pointer derived from the node).
void* FUN_141c2e9f0(void* pNode);

// ---- forward declarations of this unit's later helpers ----
void* FUN_141bf7dd0(void* pNode);
void* FUN_141bf7df0(void* pNode);
void* FUN_141bf7e10(void* pNode);
void* FUN_141bf7e90(void* pNode);
void* FUN_141bf7eb0(void* pNode);
void* FUN_141bf7ed0(void* pNode);
u64 FUN_141bf7f00(u64* p);
u64 FUN_141bf7f60(u64* p);
u64 FUN_141bf7f80(u64* p);
u64 FUN_141bf7fa0(u64* p);
u64 FUN_141bf7fc0(u64* p);
u64 FUN_141bf7fe0(u64* p);
u64 FUN_141bf8000(u64* p);
u64 FUN_141bf8020(u64* p);
u64 FUN_141bf8040(u64* p);
u64 FUN_141bf8060(u64* p);
u64 FUN_141bf8080(void* p);
u64 FUN_141bf80a0(void* p);
u64 FUN_141bf80c0(void* p);
u64 FUN_141bf80e0(void* p);
u64 FUN_141bf8100(void* p);
u64 FUN_141bf8120(void* p);
u64 FUN_141bf8140(void* p);
u64 FUN_141bf8160(void* p);
u64 FUN_141bf8180(void* p);

// ---------------------------------------------------------------------------
// find-or-insert forwards: insert fills a 16-byte pair<iterator, bool> scratch in place, the node accessor
// turns the node into its payload pointer, and the payload's first field is at +8.
// ---------------------------------------------------------------------------

// pair<iterator, bool> of the insert: the node at +0, the inserted flag at +8
struct Unk_InsertPair { void* m_node; bool m_bInserted; };

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline std::map<int, std::pair<egf::EntityID, unsigned>, std::less<int>, std::allocator<std::pair<const int, std::pair<egf::EntityID, unsigned> > > >::_Try_emplace<const int&>
// MS2_GMS2_LIB forceinline std::map<int, std::pair<egf::EntityID, unsigned>, std::less<int>, std::allocator<std::pair<const int, std::pair<egf::EntityID, unsigned> > > >::try_emplace<>/2:const
#endif  // MS2_GMS2

// @0x141bf79d0
u64 FUN_141bf79d0(void* pMap, void* pKey)
{
#ifndef MS2_GMS2
    Unk_InsertPair keybuf;
    return (u64)FUN_141bf7dd0(FUN_141beef50(pMap, &keybuf, pKey)) + 8;
#else   // MS2_GMS2
    return (u64)&(*reinterpret_cast<std::map<int, std::pair<egf::EntityID, unsigned> >*>(pMap))[*static_cast<const int*>(pKey)];
#endif  // !MS2_GMS2
}

// @0x141bf7a10
u64 FUN_141bf7a10(void* pMap, void* pKey)
{
    // the pair<iterator, bool> scratch is the try_emplace result temp
    return (u64)FUN_141bf7df0((void*)&reinterpret_cast<const Unk_InsertPair&>(static_cast<const std::pair<std::map<int, Unk_WsV1f8>::iterator, bool>&>(reinterpret_cast<std::map<int, Unk_WsV1f8>*>(pMap)->try_emplace(*static_cast<const int*>(pKey))))) + 8;
}

// @0x141bf7a50
u64 FUN_141bf7a50(void* pMap, void* pKey)
{
    // the pair<iterator, bool> scratch is the try_emplace result temp
    return (u64)FUN_141bf7e10((void*)&reinterpret_cast<const Unk_InsertPair&>(static_cast<const std::pair<std::map<unsigned, Unk_WsVac0>::iterator, bool>&>(reinterpret_cast<std::map<unsigned, Unk_WsVac0>*>(pMap)->try_emplace(*static_cast<const unsigned*>(pKey))))) + 8;
}

// @0x141bf7a90
u64 FUN_141bf7a90(void* pMap, void* pKey)
{
    // the pair<iterator, bool> scratch is the try_emplace result temp
    return (u64)FUN_141bf7e90((void*)&reinterpret_cast<const Unk_InsertPair&>(static_cast<const std::pair<std::map<unsigned __int64, Unk_WsV1d8>::iterator, bool>&>(reinterpret_cast<std::map<unsigned __int64, Unk_WsV1d8>*>(pMap)->try_emplace(*static_cast<const unsigned __int64*>(pKey))))) + 8;
}

// @0x141bf7ad0
u64 FUN_141bf7ad0(void* pMap, void* pKey)
{
    // the pair<iterator, bool> scratch is the try_emplace result temp
    return (u64)FUN_141bf7eb0((void*)&reinterpret_cast<const Unk_InsertPair&>(static_cast<const std::pair<std::map<unsigned __int64, Unk_WsV2e8>::iterator, bool>&>(reinterpret_cast<std::map<unsigned __int64, Unk_WsV2e8>*>(pMap)->try_emplace(*static_cast<const unsigned __int64*>(pKey))))) + 8;
}

// @0x141bf7b10
u64 FUN_141bf7b10(void* pMap, void* pKey)
{
    Unk_InsertPair keybuf;
    return (u64)FUN_141bf7ed0(FUN_141bef090(pMap, &keybuf, (void*)&static_cast<const unsigned __int64&>(std::move(*static_cast<unsigned __int64*>(pKey))))) + 8;
}

// @0x141bf7b50
u64 FUN_141bf7b50(void* pMap, void* pKey)
{
    // the pair<iterator, bool> scratch is the try_emplace result temp
    return (u64)FUN_141bf7ed0((void*)&reinterpret_cast<const Unk_InsertPair&>(static_cast<const std::pair<WsReal::Mapad0::iterator, bool>&>(reinterpret_cast<WsReal::Mapad0*>(pMap)->try_emplace(*static_cast<const unsigned __int64*>(pKey))))) + 8;
}

// ---------------------------------------------------------------------------
// bounds-checked element accessors over the map's backing array
// ---------------------------------------------------------------------------

// @0x141bf7b90
u64 FUN_141bf7b90(void* pMap, u64 i)
{
    return *(u64*)&((std::vector<std::pair<CString, CStringW> >*)pMap)->_Myfirst() + i * 0x10;
}

// @0x141bf7bc0
u64 FUN_141bf7bc0(void* pMap, u64 i)
{
    return *(u64*)&((WsReal::Veca18*)pMap)->_Myfirst() + i * 0x18;
}

// @0x141bf7bf0
u64* FUN_141bf7bf0(void* pMap, u64 i)
{
    return *(u64**)&((std::vector<egf::EntityID>*)pMap)->_Myfirst() + i;
}

// ---------------------------------------------------------------------------
// first-field readers (`return *p`)
// ---------------------------------------------------------------------------

// @0x141bf7c20
u64 FUN_141bf7c20(u64* p) { return *p; }

// @0x141bf7c30
u64 FUN_141bf7c30(u64* p) { return *p; }

// @0x141bf7c40
u64 FUN_141bf7c40(u64* p) { return *p; }

// @0x141bf7c50
u64 FUN_141bf7c50(u64* p) { return *p; }

// @0x141bf7c60
u64 FUN_141bf7c60(u64* p) { return *p; }

// @0x141bf7c70
u64 FUN_141bf7c70(u64* p) { return *p; }

// @0x141bf7c80
u64 FUN_141bf7c80(u64* p) { return *p; }

// ---------------------------------------------------------------------------
// second-field readers (`return p[1]`)
// ---------------------------------------------------------------------------

// @0x141bf7c90
u64 FUN_141bf7c90(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7ca0
u64 FUN_141bf7ca0(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7cb0
u64 FUN_141bf7cb0(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7cc0
u64 FUN_141bf7cc0(void* p) { return *(u64*)((char*)p + 8); }

// The payload pointer of a node (or null), the node's payload sitting at +0x18.
// @0x141bf7cd0
u64 FUN_141bf7cd0(void* pNode)
{
    u64 p;
    if (pNode == 0)
        p = 0;
    else
        p = (u64)pNode + 0x18;
    return p;
}

// ---------------------------------------------------------------------------
// more first-field readers
// ---------------------------------------------------------------------------

// @0x141bf7d10
u64 FUN_141bf7d10(u64* p) { return *p; }

// @0x141bf7d20
u64 FUN_141bf7d20(u64* p) { return *p; }

// @0x141bf7d30
u64 FUN_141bf7d30(u64* p) { return *p; }

// @0x141bf7d40
u64 FUN_141bf7d40(u64* p) { return *p; }

// @0x141bf7d50
u64 FUN_141bf7d50(u64* p) { return *p; }

// ---------------------------------------------------------------------------
// more second-field readers
// ---------------------------------------------------------------------------

// @0x141bf7d60
u64 FUN_141bf7d60(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7d70
u64 FUN_141bf7d70(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7d80
u64 FUN_141bf7d80(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7d90
u64 FUN_141bf7d90(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7da0
u64 FUN_141bf7da0(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7db0
u64 FUN_141bf7db0(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7dc0
u64 FUN_141bf7dc0(void* p) { return *(u64*)((char*)p + 8); }

// ---------------------------------------------------------------------------
// per-type node -> payload forwards
// ---------------------------------------------------------------------------

// @0x141bf7dd0
void* FUN_141bf7dd0(void* pNode) { return std::pointer_traits<std::pair<const int, std::pair<egf::EntityID, unsigned int> >*>::pointer_to(*(std::pair<const int, std::pair<egf::EntityID, unsigned int> >*)FUN_141bf8080(pNode)); }

// @0x141bf7df0
void* FUN_141bf7df0(void* pNode) { return (void*)&((const std::list<egf::Entity*>*)FUN_141bf80a0(pNode))->_Myhead(); }

// @0x141bf7e10
void* FUN_141bf7e10(void* pNode) { return std::pointer_traits<std::pair<const unsigned int, efd::SmartPointer<egf::Entity> >*>::pointer_to(*(std::pair<const unsigned int, efd::SmartPointer<egf::Entity> >*)FUN_141bf80c0(pNode)); }

// @0x141bf7e30
void* FUN_141bf7e30(void* pNode) { return FUN_141c2e9f0((void*)FUN_141bf80e0(pNode)); }

// @0x141bf7e50
void* FUN_141bf7e50(void* pNode) { return std::pointer_traits<std::pair<const egf::EntityID, efd::SmartPointer<CEntityShower> >*>::pointer_to(*(std::pair<const egf::EntityID, efd::SmartPointer<CEntityShower> >*)FUN_141bf8100(pNode)); }

// @0x141bf7e70
void* FUN_141bf7e70(void* pNode) { return std::pointer_traits<std::pair<const egf::EntityID, efd::SmartPointer<CEntityHider> >*>::pointer_to(*(std::pair<const egf::EntityID, efd::SmartPointer<CEntityHider> >*)FUN_141bf8120(pNode)); }

// @0x141bf7e90
void* FUN_141bf7e90(void* pNode) { return std::pointer_traits<std::pair<const egf::EntityID, WsReal::VisibleObjectRecord>*>::pointer_to(*(std::pair<const egf::EntityID, WsReal::VisibleObjectRecord>*)FUN_141bf8140(pNode)); }

// @0x141bf7eb0
void* FUN_141bf7eb0(void* pNode) { return std::pointer_traits<std::pair<const egf::EntityID, __int64>*>::pointer_to(*(std::pair<const egf::EntityID, __int64>*)FUN_141bf8160(pNode)); }

// @0x141bf7ed0
void* FUN_141bf7ed0(void* pNode) { return std::pointer_traits<std::pair<const unsigned __int64, MS2Ptr<WsReal::Recad0> >*>::pointer_to(*(std::pair<const unsigned __int64, MS2Ptr<WsReal::Recad0> >*)FUN_141bf8180(pNode)); }

// ---------------------------------------------------------------------------
// field-offset readers
// ---------------------------------------------------------------------------

// @0x141bf7ef0
u64 FUN_141bf7ef0(void* p) { return *(u64*)((char*)p + 8); }

// @0x141bf7f00
u64 FUN_141bf7f00(u64* p) { return *p + 0x10; }

// @0x141bf7f20
u64 FUN_141bf7f20(void* p) { return FUN_141bf7f00((u64*)p); }

// @0x141bf7f40
u64 FUN_141bf7f40(u64* p) { return *p + 0x20; }

// @0x141bf7f60
u64 FUN_141bf7f60(u64* p) { return *p + 0x20; }

// @0x141bf7f80
u64 FUN_141bf7f80(u64* p) { return *p + 0x20; }

// @0x141bf7fa0
u64 FUN_141bf7fa0(u64* p) { return *p + 0x20; }

// @0x141bf7fc0
u64 FUN_141bf7fc0(u64* p) { return *p + 0x20; }

// @0x141bf7fe0
u64 FUN_141bf7fe0(u64* p) { return *p + 0x20; }

// @0x141bf8000
u64 FUN_141bf8000(u64* p) { return *p + 0x20; }

// @0x141bf8020
u64 FUN_141bf8020(u64* p) { return *p + 0x20; }

// @0x141bf8040
u64 FUN_141bf8040(u64* p) { return *p + 0x20; }

// @0x141bf8060
u64 FUN_141bf8060(u64* p) { return *p + 0x20; }

// @0x141bf8080
u64 FUN_141bf8080(void* p) { return FUN_141bf7f60((u64*)p); }

// @0x141bf80a0
u64 FUN_141bf80a0(void* p) { return FUN_141bf7f80((u64*)p); }

// @0x141bf80c0
u64 FUN_141bf80c0(void* p) { return FUN_141bf7fa0((u64*)p); }

// @0x141bf80e0
u64 FUN_141bf80e0(void* p) { return FUN_141bf7fc0((u64*)p); }

// @0x141bf8100
u64 FUN_141bf8100(void* p) { return FUN_141bf7fe0((u64*)p); }

// @0x141bf8120
u64 FUN_141bf8120(void* p) { return FUN_141bf8000((u64*)p); }

// @0x141bf8140
u64 FUN_141bf8140(void* p) { return FUN_141bf8020((u64*)p); }

// @0x141bf8160
u64 FUN_141bf8160(void* p) { return FUN_141bf8040((u64*)p); }

// @0x141bf8180
u64 FUN_141bf8180(void* p) { return FUN_141bf8060((u64*)p); }

#ifdef MS2_GMS2
// The inserts of m_1f8[cell] and m_ad0[key] (in worldservice_3.cpp for the Korean client). At the end of the unit, after
// their users.
__declspec(noinline) void* FUN_141beef50(void* pMap, void* pKeyBuf, void* pKey)
{
    typedef WsReal::Map1f8 Map;
    return new (pKeyBuf) std::pair<Map::iterator, bool>(static_cast<Map*>(pMap)->try_emplace(*static_cast<const int*>(pKey)));
}
__declspec(noinline) void* FUN_141bef090(void* pMap, void* pKeyBuf, void* pKey)
{
    typedef WsReal::Mapad0 Map;
    return new (pKeyBuf) std::pair<Map::iterator, bool>(
        static_cast<Map*>(pMap)->try_emplace(std::move(*static_cast<unsigned __int64*>(pKey))));
}
#endif  // MS2_GMS2
