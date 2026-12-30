// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The text-key callback plumbing of the animation system:
// - Unk_AnimTable: per-owner table of the text keys ("HeightFromGround_<f>", free texts) of an actor's sequences. It
//   binds the owner (a GameObject) as the NiActorManager callback listener and registers the events of every sequence;
// - CGlobalKeyTextCallback: the world's listener of "bgEffect_<name>" text keys (plays the background effect);
// - AniCallbackBridge / AnimationCallbackManager: the queueing indirection between an NiActorManager and its listener
//   (in "queue mode" the events are stored and replayed later), plus the CAtlMap/CAtlList/NiTPointerMap glue they use.
// MS2-UNIT: client\ms2\animationcallbackmanager.cpp
// MS2-RANGE: 0x140996b20-0x14099db10 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$_Kfn@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@SAAEBVEntityID@egf@@AEBU?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@1@@Z 0x140998370 ; prop
// MS2-PIN: ??$_Kfn@$$CBVutf8string@efd@@I@?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@SAAEBVutf8string@efd@@AEBU?$pair@$$CBVutf8string@efd@@I@1@@Z 0x140998380 ; prop
// MS2-PIN: ??$_Lbound@VEntityID@egf@@@?$_Tree@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@1@AEBVEntityID@egf@@@Z 0x140998390 ; prop
// MS2-PIN: ??$_Lbound@Vutf8string@efd@@@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@1@AEBVutf8string@efd@@@Z 0x140998430 ; prop
// MS2-PIN: ??$addressof@$$CBU?$pair@$$CBVutf8string@efd@@I@std@@@std@@YAPEBU?$pair@$$CBVutf8string@efd@@I@0@AEBU10@@Z 0x1409984d0 ; prop
// MS2-PIN: ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@0@AEBV10@@Z 0x1409984e0 ; prop
// MS2-PIN: ??$addressof@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@YAPEAU?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@0@AEAU10@@Z 0x1409984f0 ; prop
// MS2-PIN: ??$addressof@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@@std@@YAPEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@0@AEAV10@@Z 0x140998500 ; unique
// MS2-PIN: ??0?$SmartPointer@VNiSequenceData@@@efd@@QEAA@PEAVNiSequenceData@@@Z 0x140998680 ; unique
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@1@@Z 0x140998770 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@1@@Z 0x1409987b0 ; prop
// MS2-PIN: ??0?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@1@@Z 0x1409987f0 ; unique
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@1@@Z 0x140998830 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@1@@Z 0x140998870 ; prop
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x140998d40 ; unique
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x140998d80 ; prop
// MS2-PIN: ??8@YA_NAEBVNiFixedString@@PEBD@Z 0x140998dc0 ; unique
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x140998e30 ; unique
// MS2-PIN: ??B?$SmartPointer@VNiSequenceData@@@efd@@QEBAPEAVNiSequenceData@@XZ 0x140998eb0 ; unique
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@IEBA_NAEBVEntityID@egf@@0@Z 0x14099aa10 ; prop
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@IEBA_NAEBVutf8string@efd@@0@Z 0x14099aa50 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@2@XZ 0x14099aa90 ; unique
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@2@XZ 0x14099aac0 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@2@XZ 0x14099aaf0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@VEntityID@egf@@@std@@V?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@$00@2@$00@std@@QEAAAEAU?$less@VEntityID@egf@@@2@XZ 0x14099ab20 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@Vutf8string@efd@@@std@@V?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@$00@2@$00@std@@QEBAAEBU?$less@Vutf8string@efd@@@2@XZ 0x14099ab40 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@VEntityID@egf@@@std@@V?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@$00@2@$00@std@@QEAAAEAV?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@$00@2@XZ 0x14099ab50 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@VEntityID@egf@@@std@@V?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@$00@2@XZ 0x14099ab60 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@Vutf8string@efd@@@std@@V?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@$00@2@XZ 0x14099ab70 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@2@XZ 0x14099ab80 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@std@@@efd@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@2@XZ 0x14099aba0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@QEAAAEAU?$less@VEntityID@egf@@@2@XZ 0x14099abb0 ; unique
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@QEBAAEBU?$less@Vutf8string@efd@@@2@XZ 0x14099abf0 ; prop
// MS2-PIN: ?_Key@?$_Tree@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@IEBAAEBVEntityID@egf@@PEAU?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@PEAX@2@@Z 0x14099ac10 ; unique
// MS2-PIN: ?_Key@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@IEBAAEBVutf8string@efd@@PEAU?$_Tree_node@U?$pair@$$CBVutf8string@efd@@I@std@@PEAX@2@@Z 0x14099ac40 ; prop
// MS2-PIN: ?_Kfn@?$_Tree@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@IEBAAEBVEntityID@egf@@AEBU?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@2@@Z 0x14099ac70 ; prop
// MS2-PIN: ?_Kfn@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@IEBAAEBVutf8string@efd@@AEBU?$pair@$$CBVutf8string@efd@@I@2@@Z 0x14099ac90 ; prop
// MS2-PIN: ?compare@?$basic_string@DU?$char_traits@D@std@@V?$CustomAllocator@D@efd@@@std@@QEBAHAEBV12@@Z 0x14099ad60 ; unique
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@2@XZ 0x14099ae70 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@2@AEBVutf8string@efd@@@Z 0x14099afb0 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tmap_traits@VEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@U?$less@VEntityID@egf@@@std@@V?$CustomAllocator@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@@std@@@2@AEBVEntityID@egf@@@Z 0x14099b190 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tmap_traits@Vutf8string@efd@@IU?$less@Vutf8string@efd@@@std@@V?$CustomAllocator@U?$pair@$$CBVutf8string@efd@@I@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVutf8string@efd@@I@std@@@std@@@std@@@2@AEBVutf8string@efd@@@Z 0x14099b1f0 ; prop
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@std@@@std@@SAPEAU?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VActorEntry@AnimationService@egmAnimation@@@efd@@@2@AEAU32@@Z 0x14099b250 ; unique
// MS2-PIN: ??1CAnimationCallbackItem@@UEAA@XZ 0x140998b00
// MS2-PINS-END tplpin
// MS2-PIN: ?get@?$MS2Ptr@VCAnimationCallbackItem@@@@QEBAPEAVCAnimationCallbackItem@@XZ 0x140998ed0 ; hand
// MS2-PIN: ??0?$MS2Ptr@VCAnimationCallbackItem@@@@QEAA@AEBV0@@Z 0x1409986c0 ; hand
// MS2-PIN: ??C?$SmartPointer@VNiControllerManager@@@efd@@QEBAPEAVNiControllerManager@@XZ 0x140998ef0 ; hand
// MS2-FUNCTIONAL: CAnimationCallbackItem dtor is explicit in the shared header (the exe one is implicit).
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#include <NiTMap.h>
#include <NiSequenceData.h>

// The image removes a loaded sequence from the pending map in place.
// MS2_GMS2_LIB forceinline NiTMapBase<NiTPointerAllocator<size_t>, unsigned int, efd::SmartPointer<NiSequenceData>, NiTMapHashFunctor<unsigned int>, NiTMapEqualsFunctor<unsigned int> >::RemoveAt
#endif  // MS2_GMS2
#include "animationcallbackmanager.h"
#include "gameobject.h"
#include "pcbase.h"
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\animationcallbackmanager.cpp"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/ecrcameraservice.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include <egmAnimation/AnimationService.h>
#include <efd/AssetID.h>
#include <efd/AssetLocatorService.h>
#include <efd/utf8string.h>
#include <egf/Entity.h>
#include <NiControllerManager.h>
#include <NiKFMTool.h>
#include <NiSequenceData.h>
#include <NiTextKeyExtraData.h>
#include <stdlib.h>

#include "ms2/commonfiles/logstring.h"
#include "ms2/client/ms2/effectservice.h"

// ---- exe data ----
extern int DAT_143ae2b30;                   // 1: actor-manager callbacks are routed through the callback manager

// ---- exe functions outside this unit ----
NiActorManager* FUN_1413f9b70(const egf::EntityID& kId);                            // AnimationService::GetActorManager
bool IsNearlyEqual(float fValue, float fCompare);                                   // float equality
CLogString* GetLogString();

template <class T, class U> void Unk_FileLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* pszFormat,
                                             const T& first, const U& second);      // filesystem.cpp 0x1403a1310

// The background effect play request is the NoticeMessage of effectquery.h (ctor 0x140a52ef0, dtor 0x1405a89e0).

// The URN text of an asset id (m_urn.c_str() read straight off the AssetID, +8).
// @0x14099ad40
inline const char* Unk_AssetUrnText(const efd::AssetID* pAsset)
{
    return reinterpret_cast<const efd::utf8string*>(reinterpret_cast<const char*>(pAsset) + 8)->c_str();
}

// ---- singleton ----
AnimationCallbackManager* TSingleton<AnimationCallbackManager>::s_instance = 0;
// @0x14099c240
inline TSingleton<AnimationCallbackManager>::TSingleton() { s_instance = static_cast<AnimationCallbackManager*>(this); }

// ---- Unk_AnimTable ----
// @0x140996b20
Unk_AnimTable::Unk_AnimTable()
    : m_pActor(0)
{
}

// @0x140996b80
Unk_AnimTable::~Unk_AnimTable()
{
    m_items.RemoveAll();
}

// @0x140996bc0
bool Unk_AnimTable::FUN_140996bc0(GameObject* pObj)
{
    if (((class GameObject*)(pObj))->GetEntity() == 0)
        return false;
    egmAnimation::AnimationService* pService = g_143b059e8.GetSystemServiceAs<egmAnimation::AnimationService>();
    if (pService == 0)
        return false;
    NiActorManager* pMgr = pService->GetActorManager(pObj->GetEntityID());
    if (pMgr == 0)
        return false;
    if (m_pActor == pMgr)
        return true;
    m_pActor = pMgr;
    if (DAT_143ae2b30 != 0)
        AnimationCallbackManager::GetInstance()->SetCallbackObject(pMgr, pObj);
    else
        m_pActor->SetCallbackObject(pObj);
    NiKFMTool* pKfm = m_pActor->GetKFMTool();
    unsigned int* pIds = 0;
    unsigned int nIds;
    pKfm->GetSequenceIDs(pIds, nIds);
    for (unsigned int i = 0; i < nIds; i++)
    {
        unsigned int uiSeq = pIds[i];
        NiSequenceData* pSeqData = static_cast<Unk_CbActorMgr*>(m_pActor)->GetSequenceData(uiSeq);
        if (pSeqData == 0)
            continue;
        NiTextKeyExtraData* pTextKeys = pSeqData->GetTextKeys();
        unsigned int nKeys = 0;
        NiTextKey* pKeys = pTextKeys->GetKeys(nKeys);
        const char* pszName = pSeqData->GetName();
        EnsureItem(CString(pszName));
        ItemPtr spItem;
        if (m_items.Lookup(pszName, spItem))
        {
            for (unsigned int k = 0; k < nKeys; k++)
            {
                const NiFixedString& kText = pKeys[k].GetText();
                if (kText == "start" || kText == "end")
                    continue;
                AddItemText(ItemPtr(spItem), CString((const char*)kText));
            }
            pMgr->RegisterCallback(NiActorManager::ANIM_ACTIVATED, uiSeq);
            pMgr->RegisterCallback(NiActorManager::END_OF_SEQUENCE, uiSeq);
            for (int t = 0; t < (int)spItem->m_texts.GetCount(); t++)
            {
                NiFixedString kText((const char*)spItem->m_texts[t]);
                pMgr->RegisterCallback(NiActorManager::TEXT_KEY_EVENT, uiSeq, kText);
            }
        }
    }
    if (pIds != 0)
        NiFree(pIds);
    return true;
}

// @0x140997070
bool Unk_AnimTable::FUN_140997070(GameObject* pObj, CString strName)
{
    if (m_items.Lookup((const char*)strName) != 0)
        return true;
    if (((class GameObject*)(pObj))->GetEntity() == 0)
        return false;
    egmAnimation::AnimationService* pService = g_143b059e8.GetSystemServiceAs<egmAnimation::AnimationService>();
    if (pService == 0)
        return false;
    NiActorManager* pMgr = pService->GetActorManager(pObj->GetEntityID());
    if (pMgr == 0)
        return false;
    if (m_pActor != pMgr)
    {
        m_pActor = pMgr;
        if (DAT_143ae2b30 != 0)
            AnimationCallbackManager::GetInstance()->SetCallbackObject(pMgr, pObj);
        else
            m_pActor->SetCallbackObject(pObj);
    }
    NiActorManager::SequenceID uiSeq;
    {
        efd::utf8string kName((const char*)strName);
        uiSeq = pService->GetAnimationIdFromName(pObj->GetEntityID(), kName);
    }
    NiSequenceData* pSeqData = static_cast<Unk_CbActorMgr*>(m_pActor)->GetSequenceData(uiSeq);
    if (pSeqData == 0)
        return false;
    NiTextKeyExtraData* pTextKeys = pSeqData->GetTextKeys();
    unsigned int nKeys = 0;
    NiTextKey* pKeys = pTextKeys->GetKeys(nKeys);
    EnsureItem(CString(strName));
    ItemPtr spItem;
    if (m_items.Lookup((const char*)strName, spItem))
    {
        for (unsigned int k = 0; k < nKeys; k++)
        {
            const NiFixedString& kText = pKeys[k].GetText();
            if (kText == "start" || kText == "end")
                continue;
            AddItemText(ItemPtr(spItem), CString((const char*)kText));
        }
        pMgr->RegisterCallback(NiActorManager::ANIM_ACTIVATED, uiSeq);
        pMgr->RegisterCallback(NiActorManager::END_OF_SEQUENCE, uiSeq);
        for (int t = 0; t < (int)spItem->m_texts.GetCount(); t++)
        {
            NiFixedString kText((const char*)spItem->m_texts[t]);
            pMgr->RegisterCallback(NiActorManager::TEXT_KEY_EVENT, uiSeq, kText);
        }
    }
    return true;
}

// @0x1409975a0
void Unk_AnimTable::FUN_1409975a0(GameObject* pObj)
{
    egmAnimation::AnimationService* pService = g_143b059e8.GetSystemServiceAs<egmAnimation::AnimationService>();
    if (pService == 0)
        return;
    NiActorManager* pMgr = pService->GetActorManager(pObj->GetEntityID());
    if (pMgr == 0)
        return;
    m_items.RemoveAll();
    if (DAT_143ae2b30 != 0)
    {
        AnimationCallbackManager::GetInstance()->SetCallbackObject(pMgr, 0);
    }
    else
    {
        pMgr->SetCallbackObject(0);
        pMgr->ClearAllRegisteredCallbacks();
    }
}

// @0x140997650
float Unk_AnimTable::GetHeightFromGround(CString strName)
{
    ItemPtr spItem;
    m_items.Lookup((const char*)strName, spItem);
    if (spItem.get() != 0)
        return spItem->m_fHeight;
    return 0.0f;
}

// @0x140997710
bool Unk_AnimTable::EnsureItem(CString strName)
{
    ItemPtr spItem(0);
    if (!m_items.Lookup((const char*)strName, spItem))
    {
        spItem.AssignRaw(new CAnimationCallbackItem);
        m_items.SetAt((const char*)strName, spItem);
    }
    return true;
}

// @0x1409977f0
bool Unk_AnimTable::AddTextToItem(CString strName, CString strText)
{
    ItemPtr spItem(0);
    if (!m_items.Lookup((const char*)strName, spItem))
    {
        spItem.AssignRaw(new CAnimationCallbackItem);
        m_items.SetAt((const char*)strName, spItem);
    }
    spItem->m_texts.Add(strText);
    if (IsNearlyEqual(spItem->m_fHeight, 0.0f))
    {
        if (strText.Find("HeightFromGround_", 0) == 0)
        {
            strText.Replace("HeightFromGround_", "");
            spItem->m_fHeight = (float)atof((const char*)strText);
        }
    }
    return true;
}

// @0x140997990
bool Unk_AnimTable::AddItemText(ItemPtr spItem, CString strText)
{
    if (spItem.IsNull())
        return false;
    spItem->m_texts.Add(strText);
    if (IsNearlyEqual(spItem->m_fHeight, 0.0f))
    {
        if (strText.Find("HeightFromGround_", 0) == 0)
        {
            strText.Replace("HeightFromGround_", "");
            spItem->m_fHeight = (float)atof((const char*)strText);
        }
    }
    return true;
}

// Registers the entity's actor manager with the global listener: every non-trivial text key becomes a callback; the
// "emo_" / "-GlobalRatio" keys of an asset without an expression table are reported.
// @0x140997ab0
void FUN_140997ab0(egf::EntityPtr spEntity, NiActorManager::CallbackObject* pCb)
{
    if (spEntity == 0)
        return;
    NiActorManager* pMgr = FUN_1413f9b70(spEntity->GetEntityID());
    if (pMgr == 0)
        return;
    if (DAT_143ae2b30 != 0)
    {
        AnimationCallbackManager::GetInstance()->SetCallbackObject(pMgr, pCb);
    }
    else
    {
        pMgr->SetCallbackObject(0);
        pMgr->ClearAllRegisteredCallbacks();
        pMgr->SetCallbackObject(pCb);
    }
    NiKFMTool* pKfm = pMgr->GetKFMTool();
    unsigned int* pIds = 0;
    unsigned int nIds;
    pKfm->GetSequenceIDs(pIds, nIds);
    for (unsigned int i = 0; i < nIds; i++)
    {
        unsigned int uiSeq = pIds[i];
#ifndef MS2_GMS2
        NiSequenceData* pSeqData = static_cast<Unk_CbActorMgr*>(pMgr)->GetSequenceData(uiSeq);
#else   // MS2_GMS2
        NiSequenceData* pSeqData = pMgr->GetSequenceData(uiSeq);
#endif  // !MS2_GMS2
        if (pSeqData == 0)
            continue;
        NiTextKeyExtraData* pTextKeys = pSeqData->GetTextKeys();
        unsigned int nKeys = 0;
        NiTextKey* pKeys = pTextKeys->GetKeys(nKeys);
        pMgr->RegisterCallback(NiActorManager::ANIM_ACTIVATED, uiSeq, 0);
        pMgr->RegisterCallback(NiActorManager::END_OF_SEQUENCE, uiSeq, 0);
        for (unsigned int k = 0; k < nKeys; k++)
        {
            const NiFixedString& kText = pKeys[k].GetText();
            if (kText == "start" || kText == "end")
                continue;
            if (kText.Contains("emo_") || kText.Contains("-GlobalRatio"))
            {
#ifndef MS2_GMS2
                efd::AssetID kAsset;
                spEntity->GetPropertyValue(0x12383cea, kAsset);
                efd::AssetLocatorService* pLocator =
                    g_143b059e8.GetSystemServiceAs<efd::AssetLocatorService>();
                efd::utf8string kResult("Unknown");
                {
                    efd::utf8string kUrn(Unk_AssetUrnText(&kAsset));
                    pLocator->FindAssetRelPath(kUrn, kResult);
                }
                const char* pszResult = kResult.c_str();
                const char* pszKey = (const char*)kText;
                Unk_FileLog(GetLogString(), 12, 0x13, L"skip text {0} - [{1}]", pszKey, pszResult);
#endif  // !MS2_GMS2
                continue;
            }
            pMgr->RegisterCallback(NiActorManager::TEXT_KEY_EVENT, uiSeq, kText);
        }
    }
    if (pIds != 0)
        NiFree(pIds);
}

// ---- CGlobalKeyTextCallback ----
// @0x140997ec0
void CGlobalKeyTextCallback::RegisterEntityCallbacks(egf::EntityPtr pEntity)
{
    FUN_140997ab0(pEntity, this);
}

// @0x140997f20
void CGlobalKeyTextCallback::AnimActivated(NiActorManager*, NiActorManager::SequenceID, NiControllerSequence*, float)
{
}

// @0x140997f40
void CGlobalKeyTextCallback::AnimDeactivated(NiActorManager*, NiActorManager::SequenceID, NiControllerSequence*, float)
{
}

// @0x140997f60
void CGlobalKeyTextCallback::AnimCompleted(NiActorManager*, NiActorManager::SequenceID, NiControllerSequence*, float)
{
}

// @0x140997f80
void CGlobalKeyTextCallback::TextKeyEvent(NiActorManager* pkManager, NiActorManager::SequenceID,
    const NiFixedString& kTextKey, const NiTextKeyMatch*, NiControllerSequence*, float)
{
    CString strKey((const char*)kTextKey);
    if (strKey.Find("bgEffect_", 0) == 0)
    {
        NoticeMessage kRequest;
        kRequest.m_strName = strKey.Right(strKey.GetLength() - 9);
        kRequest.m_nObject = 7 /*GMS2 5*/;
        if (DAT_143ae2b30 != 0)
        {
            NiActorManager::CallbackObject* pCb = pkManager->GetCallbackObject();
            AniCallbackBridge* pBridge = dynamic_cast<AniCallbackBridge*>(pCb);
            if (pBridge != 0)
            {
                PCBase* pPC = dynamic_cast<PCBase*>(pBridge->m_pTarget);
                if (pPC != 0)
                    kRequest.SetActor(pPC->GetObjectId());
            }
        }
        else
        {
            NiActorManager::CallbackObject* pCb = pkManager->GetCallbackObject();
            PCBase* pPC = dynamic_cast<PCBase*>(pCb);
            if (pPC != 0)
                kRequest.SetActor(pPC->GetObjectId());
        }
        TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&kRequest));
    }
}

// @0x140998180
void CGlobalKeyTextCallback::EndOfSequence(NiActorManager*, NiActorManager::SequenceID, NiControllerSequence*, float)
{
}

// ---- MS2 NiActorManager::GetSequenceData ----
// @0x140999740
NiSequenceData* Unk_CbActorMgr::GetSequenceData(SequenceID eSequenceID)
{
    NiSequenceDataPtr spSeqData(0);
    if (m_kMS2PendingSeqDataMap.GetAt(eSequenceID, spSeqData))
    {
        m_spManager->AddSequenceData(spSeqData);
        m_kSeqDataMap.SetAt(eSequenceID, spSeqData);
        m_kMS2PendingSeqDataMap.RemoveAt(eSequenceID);
        return spSeqData;
    }
    if (m_kSeqDataMap.GetAt(eSequenceID, spSeqData))
        return spSeqData;
    return 0;
}

// ---- AniCallbackBridge ----
// @0x14099b290
AniCallbackBridge::AniCallbackBridge(NiActorManager::CallbackObject* pTarget)
    : m_pTarget(pTarget), m_queue(10)
{
}

// @0x14099b2f0
AniCallbackBridge::~AniCallbackBridge()
{
}

// @0x14099b330
void AniCallbackBridge::SetTarget(NiActorManager::CallbackObject* pObj)
{
    MS2_ASSERT_AT(0x16, pObj);
    m_pTarget = pObj;
    m_queue.RemoveAll();
}

// @0x14099b390
void AniCallbackBridge::AnimActivated(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    if (AnimationCallbackManager::GetInstance()->GetQueueMode() == 0)
    {
        if (m_pTarget != 0)
            m_pTarget->AnimActivated(pkManager, eSequenceID, pkSeq, fEventTime);
    }
    else
    {
        m_queue.AddTail(Unk_BridgeEvent(0, pkManager, eSequenceID, NiFixedString(), 0, pkSeq, fEventTime));
    }
}

// @0x14099b4d0
void AniCallbackBridge::AnimDeactivated(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    if (AnimationCallbackManager::GetInstance()->GetQueueMode() == 0)
    {
        if (m_pTarget != 0)
            m_pTarget->AnimDeactivated(pkManager, eSequenceID, pkSeq, fEventTime);
    }
    else
    {
        m_queue.AddTail(Unk_BridgeEvent(1, pkManager, eSequenceID, NiFixedString(), 0, pkSeq, fEventTime));
    }
}

// @0x14099b620
void AniCallbackBridge::AnimCompleted(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    if (AnimationCallbackManager::GetInstance()->GetQueueMode() == 0)
    {
        if (m_pTarget != 0)
            m_pTarget->AnimCompleted(pkManager, eSequenceID, pkSeq, fEventTime);
    }
    else
    {
        m_queue.AddTail(Unk_BridgeEvent(2, pkManager, eSequenceID, NiFixedString(), 0, pkSeq, fEventTime));
    }
}

// @0x14099b770
void AniCallbackBridge::TextKeyEvent(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    const NiFixedString& kTextKey, const NiTextKeyMatch* pkMatchObject, NiControllerSequence* pkSeq, float fEventTime)
{
    if (AnimationCallbackManager::GetInstance()->GetQueueMode() == 0)
    {
        if (m_pTarget != 0)
            m_pTarget->TextKeyEvent(pkManager, eSequenceID, kTextKey, pkMatchObject, pkSeq, fEventTime);
    }
    else
    {
        m_queue.AddTail(Unk_BridgeEvent(3, pkManager, eSequenceID, kTextKey, pkMatchObject, pkSeq, fEventTime));
    }
}

// @0x14099b8b0
void AniCallbackBridge::EndOfSequence(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    if (AnimationCallbackManager::GetInstance()->GetQueueMode() == 0)
    {
        if (m_pTarget != 0)
            m_pTarget->EndOfSequence(pkManager, eSequenceID, pkSeq, fEventTime);
    }
    else
    {
        m_queue.AddTail(Unk_BridgeEvent(4, pkManager, eSequenceID, NiFixedString(), 0, pkSeq, fEventTime));
    }
}

// ---- AnimationCallbackManager ----
// @0x14099ba00
AnimationCallbackManager::AnimationCallbackManager()
    : m_nQueue(0)
{
}

// @0x14099ba80
AnimationCallbackManager::~AnimationCallbackManager()
{
    for (POSITION pos = m_bridges.GetStartPosition(); pos != 0; m_bridges.GetNext(pos))
    {
        AniCallbackBridge* pBridge = m_bridges.GetValueAt(pos);
        if (pBridge != 0)
            delete pBridge;
    }
    m_bridges.RemoveAll();
}

// @0x14099bb80
void AnimationCallbackManager::SetCallbackObject(NiActorManager* pMgr, NiActorManager::CallbackObject* pCb)
{
    if (pMgr != 0)
    {
        if (pCb != 0)
        {
            AniCallbackBridge* pBridge = 0;
            if (!m_bridges.Lookup(pMgr, pBridge))
            {
                pBridge = new AniCallbackBridge(pCb);
                m_bridges[pMgr] = pBridge;
            }
            pBridge->SetTarget(pCb);
            pMgr->SetCallbackObject(0);
            pMgr->ClearAllRegisteredCallbacks();
            pMgr->SetCallbackObject(pBridge);
        }
        else
        {
            AniCallbackBridge* pBridge = 0;
            if (m_bridges.Lookup(pMgr, pBridge))
            {
                pMgr->SetCallbackObject(0);
                pMgr->ClearAllRegisteredCallbacks();
                m_bridges.RemoveKey(pMgr);
                delete pBridge;
                pBridge = 0;
            }
            else
            {
                pMgr->SetCallbackObject(0);
                pMgr->ClearAllRegisteredCallbacks();
            }
        }
    }
}

// @0x14099bd80
void AnimationCallbackManager::DispatchQueuedEvents()
{
    for (POSITION pos = m_bridges.GetStartPosition(); pos != 0; m_bridges.GetNext(pos))
    {
        AniCallbackBridge* pBridge = m_bridges.GetValueAt(pos);
        if (pBridge != 0)
        {
            NiActorManager::CallbackObject* pTarget = pBridge->m_pTarget;
            for (POSITION posEvent = pBridge->m_queue.GetHeadPosition(); posEvent != 0;
                 pBridge->m_queue.GetNext(posEvent))
            {
                Unk_BridgeEvent& kEvent = pBridge->m_queue.GetAt(posEvent);
                switch (kEvent.m_eKind)
                {
                case 0:
                    pTarget->AnimActivated(kEvent.m_pManager, kEvent.m_eSequenceID, kEvent.m_pSequence,
                                           kEvent.m_fEventTime);
                    break;
                case 1:
                    pTarget->AnimDeactivated(kEvent.m_pManager, kEvent.m_eSequenceID, kEvent.m_pSequence,
                                             kEvent.m_fEventTime);
                    break;
                case 2:
                    pTarget->AnimCompleted(kEvent.m_pManager, kEvent.m_eSequenceID, kEvent.m_pSequence,
                                           kEvent.m_fEventTime);
                    break;
                case 3:
                    pTarget->TextKeyEvent(kEvent.m_pManager, kEvent.m_eSequenceID, kEvent.m_kTextKey,
                                          kEvent.m_pMatch, kEvent.m_pSequence, kEvent.m_fEventTime);
                    break;
                case 4:
                    pTarget->EndOfSequence(kEvent.m_pManager, kEvent.m_eSequenceID, kEvent.m_pSequence,
                                           kEvent.m_fEventTime);
                    break;
                }
            }
            pBridge->m_queue.RemoveAll();
        }
    }
}

// @0x14099c030
void AnimationCallbackManager::DeleteAllBridges()
{
    for (POSITION pos = m_bridges.GetStartPosition(); pos != 0; m_bridges.GetNext(pos))
    {
        AniCallbackBridge* pBridge = m_bridges.GetValueAt(pos);
        if (pBridge != 0)
            delete pBridge;
    }
    m_bridges.RemoveAll();
}
