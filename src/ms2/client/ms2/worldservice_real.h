// worldservice_real.h - the REAL container types of WorldService's template members, for the COMDAT-tail parts of
// worldservice.cpp (?\worldservice.cpp#5..#9). NOT an original header.
//
// worldservice.h declares the members with size-equal stand-ins (Unk_WsV<off>, u64 keys) that worldservice_1.cpp is written
// against. The exe's tail COMDATs, however, are instantiated over the real key/value types, and their bytes depend on them
// (std::less<egf::EntityID> calls EntityID::operator<, signed vs unsigned key compares, value dtors), and so does their
// order (the tail is sorted by mangled name). The tail parts therefore instantiate these types. Proofs (w529, 2026-10-20):
//   - node sizes of the tail's allocator<_Tree_node<..>>::deallocate group 0x141c2bba0..0x141c2bd80, in name order:
//     list<Entity*> 0x18, set<ptr> 0x28, int-keyed {MS2Ptr 0x38, set 0x38, SmartPointer 0x30}, EntityID-keyed
//     {SmartPointer x3 0x30, record 0x48, __int64 0x30}, __int64-keyed {MS2Ptr 0x38}: matches v2525 WorldService.h
//     (m_048..m_ad0) member for member, including the signed int key of m_ac0 (worldservice.h: unsigned);
//   - vector element sizes (0x10/0x10/0x18/0x10) from the vector deallocates 0x141c2bfc0..0x141c2c050.
// Use: `WsReal::Map1d8` etc. A member type proven here may replace the stand-in in worldservice.h once worldservice_1.cpp is
// ported to it (same size, so the layout does not change).
#pragma once

#include <list>
#include <map>
#include <set>
#include <vector>
#include <efd/SmartPointer.h>
#include <egf/EntityID.h>

#include "worldservice.h"
#include "alphaanimation.h"                            // CEntityShower / CEntityHider (NiRefObject)
#include "gameobject.h"
#include "ms2actorupdater.h"
#include "ms2/placeholder/iworldservicecallback.h"
#include "gamerankingcli.h"                             // CGameRankingData (Veca18's rank record)

namespace egf { class Entity; }

// m_058 element: an add-ref'd 8-byte prop reference. Same (global) class as worldservice_4.cpp's (copy 0x141bf10a0, dtor
// 0x140ae16b0); the node dtor 0x141bf60a0 calls it, so the list's RemoveAll 0x141c16150 / FreeNode 0x141bfccb0 are over this type.
// C3: that type is efd::SmartPointer<egfPhysX::EntityActorData> (was the stand-in class Unk_WsPropRef).
#include "ms2/placeholder/entityactordata.h"
//
//
//
//
//

namespace WsReal
{
// m_1d8 value: one tracked visible scene object (0x20 bytes; set construction 0x141beda30 allocates 0x20).
class VisibleObjectRecord
{
public:
    // 0x141bf4740 (user-provided: value-initialization in map::operator[] just calls it)
    VisibleObjectRecord() : object(NULL), value8(0), entityId(0), value18(-1) {}

    NiAVObject* object;                                 // +0x00
    int value8;                                         // +0x08
    egf::EntityID entityId;                             // +0x10
    int value18;                                        // +0x18
    bool operator<(const VisibleObjectRecord& o) const { return entityId < o.entityId; }   // 0x141bf98d0 (unit_141bf98d0)
};
MS2_CHECK_SIZE(VisibleObjectRecord, 0x20);

class Rec1f8 : public CPtred {};                        // unidentified MS2Ptr pointee (not m_1f8's: its values are pair<EntityID,unsigned>)
#ifndef MS2_GMS2
class Recad0 : public CPtred {};                        // m_ad0 values (held through MS2Ptr)
#else   // MS2_GMS2
typedef UIDebugTooltip Recad0;                          // m_ad0 values (held through MS2Ptr)
#endif  // !MS2_GMS2
// The tail holds 7 MS2Ptr<T>::Release/ReleaseImpl pairs (0x141c28c80..0x141c28e00 / 0x141c28ee0..0x141c290c0, called by the
// ~MS2Ptr COMDATs 0x141bf5570..0x141bf5690) whose Reference<T> COMDATs are 0x141c1f620..0x141c1f6c0, except FieldProperty's
// (0x140b28640). In that order T = MS2ActorUpdater, Rec1f8 (unidentified), Recad0 (= m_aa0's pointee too: ~MS2Ptr 0x141bf55d0), m_a80's,
// FieldProperty, and two not yet identified (stand-ins below; 0x141bf5660 is used by the m_208 list holder, 0x141bf5690 by
// the m_708 values in FUN_141bd0220).
class Rec058 : public CPtred {};                        // unidentified MS2Ptr pointee (AddRef 0x141c1f590; m_058's elements are Unk_WsPropRef)
class RecPtrA : public CPtred {};
class RecPtrB : public CPtred {};

typedef std::set<IWorldServiceCallback*> Set048;                                         // +0x048
typedef ATL::CAtlList<efd::SmartPointer<egfPhysX::EntityActorData> > List058;                                       // +0x058 (ctor 0x141bef200, dtor 0x141bf4960)
typedef ATL::CAtlList<efd::SmartPointer<GameObject> > List178;                           // +0x178 (shared: ctor 0x140963ae0; RemoveHead 0x141c17660 here)
// +0x738: a 4-byte-keyed CAtlMap of efd::SmartPointer (v2525: CAtlMap<int, SmartPointer<WsEntityC>>); its RemoveAll
// 0x141c16340 is called by the member dtor 0x141bf49b0 and shares DisableAutoRehash with the other 4-byte-keyed maps.
class Ent738                                            // pointee (virtual IncRefCount / DecRefCount; real class unknown)
{
public:
    virtual void DeleteThis();
    virtual void IncRefCount();
    virtual void DecRefCount();
};
typedef ATL::CAtlMap<unsigned, efd::SmartPointer<Ent738> > Map738;
typedef std::list<egf::Entity*> List088;                                                 // +0x088, +0x098
typedef std::map<egf::EntityID, VisibleObjectRecord> Map1d8;                             // +0x1d8
typedef std::set<egf::EntityID> EntitySet;
typedef std::map<int, EntitySet> Map1e8;                                                 // +0x1e8
typedef std::map<int, std::pair<egf::EntityID, unsigned> > Map1f8;                        // +0x1f8 (see below)
typedef std::map<egf::EntityID, efd::SmartPointer<egf::Entity> > Map2e8;                 // +0x2e8
typedef std::map<egf::EntityID, int> Map900;                                             // +0x900 (ctor 0x1413e86d0, other CU; empty() 0x141c2c0c0 here)
typedef std::map<egf::EntityID, efd::SmartPointer<CEntityShower> > Map980;               // +0x980
typedef std::map<egf::EntityID, efd::SmartPointer<CEntityHider> > Map990;                // +0x990
typedef std::vector<MS2Ptr<MS2ActorUpdater> > Vec9a0;                                    // +0x9a0
typedef std::vector<std::pair<CStringA, CStringW> > Veca00;                              // +0xa00
typedef std::vector<std::pair<CStringA, TPtrValue<CGameRankingData> > > Veca18;                 // +0xa18
typedef std::vector<std::pair<CStringA, CStringA> > VecTextPair;                         // local of FUN_141bdb1b0 (ctor 0x141bf3300, dtor 0x141bf5ef0)
typedef std::map<egf::EntityID, __int64> Mapab0;                                         // +0xab0 (server-time deadline)
typedef std::map<unsigned, efd::SmartPointer<egf::Entity> > Mapac0;                      // +0xac0 (see below)
typedef std::map<unsigned __int64, MS2Ptr<Recad0> > Mapad0;                              // +0xad0 (see below)

// The key / value types of m_1f8, m_ac0 and m_ad0 (w532, worldservice.cpp#2; the earlier stand-ins map<int, MS2Ptr>,
// map<int, SmartPointer> and map<__int64, MS2Ptr> named byte-identical look-alikes wrongly):
// - m_1f8 values are (entity, grid value) pairs: FUN_141bbd640 does m_1f8[cell] = std::make_pair(id, grid) (make_pair
//   0x141beeda0, pair ctor 0x141bdc620, pair operator= 0x141bdd030);
// - m_ac0 has an unsigned key: its _Try_emplace 0x141beb5b0 (operator[] 0x141bf7a50) compares with less<unsigned>
//   0x140185090;
// - m_ad0 has an unsigned __int64 key: its _Try_emplace 0x141beb9a0 / 0x141bebaf0 (const& / && key) compare with
//   less<unsigned __int64> 0x14044a540 (unsigned jae).

MS2_CHECK_SIZE(Map1d8, 0x10);
MS2_CHECK_SIZE(Vec9a0, 0x18);
}
