// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The "Swoosh" effect: param + runtime effect (a ribbon that
// trails two nodes of the target). See swoosheffectparam.h.
// MS2-UNIT: ?\swoosheffectparam.cpp
// MS2-RANGE: 0x14010d290-0x14010d320 .text$di
// MS2-RANGE: 0x14181cf50-0x141821bf0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$CustomAllocator@VPoint3@efd@@@efd@@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14181fd20 ; unique
// MS2-PIN: ??$_Construct1@VPoint3@efd@@AEBV12@@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SAXU?$integral_constant@_N$0A@@1@AEAV?$CustomAllocator@VPoint3@efd@@@efd@@PEAVPoint3@4@AEBV54@@Z 0x14181fd90 ; prop
// MS2-PIN: ??$_Construct1@VPoint3@efd@@V12@@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SAXU?$integral_constant@_N$0A@@1@AEAV?$CustomAllocator@VPoint3@efd@@@efd@@PEAVPoint3@4@$$QEAV54@@Z 0x14181fdd0 ; prop
// MS2-PIN: ??$_Destroy1@VPoint3@efd@@@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SAXAEAV?$CustomAllocator@VPoint3@efd@@@efd@@PEAVPoint3@3@U?$integral_constant@_N$0A@@1@@Z 0x14181fe10 ; unique
// MS2-PIN: ??$_Destroy_range1@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@YAXPEAVPoint3@efd@@0AEAV?$CustomAllocator@VPoint3@efd@@@2@U?$integral_constant@_N$0A@@0@@Z 0x14181fe40 ; unique
// MS2-PIN: ??$_Destroy_range@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@YAXPEAVPoint3@efd@@0AEAV?$CustomAllocator@VPoint3@efd@@@2@@Z 0x14181fea0 ; unique
// MS2-PIN: ??$_Emplace_back@VPoint3@efd@@@?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAX$$QEAVPoint3@efd@@@Z 0x14181fef0 ; unique
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@AEBVPoint3@efd@@@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAXAEBVPoint3@efd@@@Z 0x14181ff50 ; prop
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@VPoint3@efd@@@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAX$$QEAVPoint3@efd@@@Z 0x141820010 ; prop
// MS2-PIN: ??$_Emplace_reallocate@AEBVPoint3@efd@@@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAPEAVPoint3@efd@@QEAV23@AEBV23@@Z 0x1418200d0 ; prop
// MS2-PIN: ??$_Emplace_reallocate@VPoint3@efd@@@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAPEAVPoint3@efd@@QEAV23@$$QEAV23@@Z 0x141820330 ; prop
// MS2-PIN: ??$_Get_unwrapped@VPoint3@efd@@@std@@YAPEAVPoint3@efd@@QEAV12@@Z 0x141820590 ; prop
// MS2-PIN: ??$_Idl_distance@PEAVPoint3@efd@@PEAV12@@std@@YA_JAEBQEAVPoint3@efd@@0@Z 0x1418205e0 ; prop
// MS2-PIN: ??$_Move_unchecked1@PEAVPoint3@efd@@PEAV12@@std@@YAPEAVPoint3@efd@@PEAV12@00U_General_ptr_iterator_tag@0@@Z 0x141820610 ; unique
// MS2-PIN: ??$_Move_unchecked@PEAVPoint3@efd@@PEAV12@@std@@YAPEAVPoint3@efd@@PEAV12@00@Z 0x141820680 ; unique
// MS2-PIN: ??$_Ptr_move_cat@VPoint3@efd@@V12@@std@@YA?AU_General_ptr_iterator_tag@0@AEBQEAVPoint3@efd@@0@Z 0x1418206d0 ; unique
// MS2-PIN: ??$_Unfancy@VPoint3@efd@@@std@@YAPEAVPoint3@efd@@PEAV12@@Z 0x141820720 ; prop
// MS2-PIN: ??$_Uninitialized_move@PEAVPoint3@efd@@PEAV12@V?$CustomAllocator@VPoint3@efd@@@2@@std@@YAPEAVPoint3@efd@@QEAV12@0PEAV12@AEAV?$CustomAllocator@VPoint3@efd@@@2@@Z 0x141820730 ; unique
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@PEAVPoint3@efd@@PEAV12@V?$CustomAllocator@VPoint3@efd@@@2@@std@@YAPEAVPoint3@efd@@PEAV12@QEAV12@1AEAV?$CustomAllocator@VPoint3@efd@@@2@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x141820800 ; unique
// MS2-PIN: ??$addressof@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@@std@@YAPEAV?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@0@AEAV10@@Z 0x141820890 ; prop
// MS2-PIN: ??$construct@VPoint3@efd@@AEBV12@@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SAXAEAV?$CustomAllocator@VPoint3@efd@@@efd@@PEAVPoint3@3@AEBV43@@Z 0x1418208a0 ; prop
// MS2-PIN: ??$construct@VPoint3@efd@@V12@@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SAXAEAV?$CustomAllocator@VPoint3@efd@@@efd@@PEAVPoint3@3@$$QEAV43@@Z 0x1418208e0 ; prop
// MS2-PIN: ??$destroy@VPoint3@efd@@@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SAXAEAV?$CustomAllocator@VPoint3@efd@@@efd@@PEAVPoint3@3@@Z 0x141820920 ; prop
// MS2-PIN: ??$emplace_back@AEBVPoint3@efd@@@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAXAEBVPoint3@efd@@@Z 0x141820950 ; prop
// MS2-PIN: ??$emplace_back@VPoint3@efd@@@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAX$$QEAVPoint3@efd@@@Z 0x1418209c0 ; prop
// MS2-PIN: ??$forward@AEBVPoint3@efd@@@std@@YAAEBVPoint3@efd@@AEBV12@@Z 0x141820a30 ; prop
// MS2-PIN: ??$forward@VPoint3@efd@@@std@@YA$$QEAVPoint3@efd@@AEAV12@@Z 0x141820a40 ; prop
// MS2-PIN: ??$move@AEAVPoint3@efd@@@std@@YA$$QEAVPoint3@efd@@AEAV12@@Z 0x141820a50 ; prop
// MS2-PIN: ??0?$CustomAllocator@VPoint3@efd@@@efd@@QEAA@XZ 0x141820a60 ; prop
// MS2-PIN: ??0?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAA@PEAVPoint3@efd@@AEAV?$CustomAllocator@VPoint3@efd@@@3@@Z 0x141820a70 ; unique
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAA@XZ 0x141820ab0 ; unique
// MS2-PIN: ??0?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@QEAA@XZ 0x141820b60 ; unique
// MS2-PIN: ??0?$vector@VPoint3@efd@@@efd@@QEAA@XZ 0x141820ba0 ; unique
// MS2-PIN: ??0?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAA@XZ 0x141820bc0 ; unique
// MS2-PIN: ??1?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAA@XZ 0x141820c20 ; unique
// MS2-PIN: ??1?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAA@XZ 0x141820c60 ; prop
// MS2-PIN: ??1?$vector@VPoint3@efd@@@efd@@QEAA@XZ 0x141820c80 ; unique
// MS2-PIN: ??1?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAA@XZ 0x141820ca0 ; unique
// MS2-PIN: ??A?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAAEAVPoint3@efd@@_K@Z 0x141820d30 ; unique
// MS2-PIN: ?_Calculate_growth@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEBA_K_K@Z 0x141820fc0 ; unique
// MS2-PIN: ?_Change_array@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAXQEAVPoint3@efd@@_K1@Z 0x141821050 ; unique
// MS2-PIN: ?_Destroy@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAXPEAVPoint3@efd@@0@Z 0x141821160 ; unique
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@2@XZ 0x1418211a0 ; prop
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@2@XZ 0x1418211c0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$CustomAllocator@VPoint3@efd@@@efd@@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@$00@std@@QEAAAEAV?$CustomAllocator@VPoint3@efd@@@efd@@XZ 0x1418211e0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$CustomAllocator@VPoint3@efd@@@efd@@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@$00@std@@QEBAAEBV?$CustomAllocator@VPoint3@efd@@@efd@@XZ 0x1418211f0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$CustomAllocator@VPoint3@efd@@@efd@@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@2@XZ 0x141821200 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAAAEAV?$CustomAllocator@VPoint3@efd@@@efd@@XZ 0x141821220 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEBAAEBV?$CustomAllocator@VPoint3@efd@@@efd@@XZ 0x141821240 ; prop
// MS2-PIN: ?_Has_unused_capacity@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEBA_NXZ 0x141821260 ; unique
// MS2-PIN: ?_Max_size1@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SA_KAEBV?$CustomAllocator@VPoint3@efd@@@efd@@U?$integral_constant@_N$00@2@@Z 0x1418212b0 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAAAEAPEAVPoint3@efd@@XZ 0x1418212d0 ; prop
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEBAAEBQEAVPoint3@efd@@XZ 0x1418212f0 ; prop
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAAAEAPEAVPoint3@efd@@XZ 0x141821310 ; prop
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEBAAEBQEAVPoint3@efd@@XZ 0x141821330 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAAAEAPEAVPoint3@efd@@XZ 0x141821350 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEBAAEBQEAVPoint3@efd@@XZ 0x141821370 ; prop
// MS2-PIN: ?_Orphan_all@?$_Vector_alloc@U?$_Vec_base_types@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@@std@@QEAAXXZ 0x141821390 ; unique
// MS2-PIN: ?_Orphan_range@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEBAXPEAVPoint3@efd@@0@Z 0x1418213b0 ; unique
// MS2-PIN: ?_Reallocate_exactly@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAX_K@Z 0x1418213c0 ; unique
// MS2-PIN: ?_Release@?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAPEAVPoint3@efd@@XZ 0x141821460 ; unique
// MS2-PIN: ?_Tidy@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAXXZ 0x141821480 ; unique
// MS2-PIN: ?_Umove@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAPEAVPoint3@efd@@PEAV34@00@Z 0x141821550 ; prop
// MS2-PIN: ?_Umove_if_noexcept1@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAXPEAVPoint3@efd@@00U?$integral_constant@_N$00@2@@Z 0x141821590 ; prop
// MS2-PIN: ?_Umove_if_noexcept@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@AEAAXPEAVPoint3@efd@@00@Z 0x1418215d0 ; unique
// MS2-PIN: ?allocate@?$CustomAllocator@VPoint3@efd@@@efd@@QEAAPEAVPoint3@2@_KPEBX@Z 0x141821650 ; unique
// MS2-PIN: ?begin@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@@2@XZ 0x1418216a0 ; unique
// MS2-PIN: ?capacity@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEBA_KXZ 0x141821700 ; prop
// MS2-PIN: ?clear@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAXXZ 0x141821750 ; unique
// MS2-PIN: ?deallocate@?$CustomAllocator@VPoint3@efd@@@efd@@QEAAXPEAVPoint3@2@_K@Z 0x141821830 ; unique
// MS2-PIN: ?erase@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VPoint3@efd@@@std@@@std@@@2@@Z 0x141821890 ; unique
// MS2-PIN: ?max_size@?$CustomAllocator@VPoint3@efd@@@efd@@QEBA_KXZ 0x141821950 ; unique
// MS2-PIN: ?max_size@?$_Normal_allocator_traits@V?$CustomAllocator@VPoint3@efd@@@efd@@@std@@SA_KAEBV?$CustomAllocator@VPoint3@efd@@@efd@@@Z 0x141821960 ; unique
// MS2-PIN: ?max_size@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEBA_KXZ 0x141821980 ; unique
// MS2-PIN: ?push_back@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAX$$QEAVPoint3@efd@@@Z 0x1418219d0 ; unique
// MS2-PIN: ?push_back@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAXAEBVPoint3@efd@@@Z 0x141821a00 ; unique
// MS2-PIN: ?reserve@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEAAX_K@Z 0x141821a30 ; unique
// MS2-PIN: ?size@?$vector@VPoint3@efd@@V?$CustomAllocator@VPoint3@efd@@@2@@std@@QEBA_KXZ 0x141821a80 ; prop
// MS2-PINS-END tplpin
#ifndef NOMINMAX
#define NOMINMAX
#endif
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\swoosheffectparam.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "swoosheffectparam.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/postprocesseffect.h"      // efd::SmartPointer<NiTexture>
#include <algorithm>
#include <new>
#include <vector>
#include <efd/MemoryDefines.h>
#include <NiNode.h>
#include <NiMesh.h>
#include <NiFixedString.h>
#include <NiCommonSemantics.h>
#include <NiColor.h>
#include <NiPoint2.h>
#include <NiPoint3.h>
#include <NiTimeController.h>
#include <NiAlphaProperty.h>
#include <NiVertexColorProperty.h>
#include <NiFogProperty.h>
#include <NiWireframeProperty.h>
#include <NiStencilProperty.h>
#include <NiZBufferProperty.h>
#include <NiTexturingProperty.h>
#include <NiMaterialProperty.h>
#include <d3dx9math.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/client/ms2/nifeffectparam.h"
#include "ms2/client/ms2/effectservice.h"

#ifdef MS2_GMS2
#include "ms2/fmt/format.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/logstring.h"
#endif  // MS2_GMS2
class TiXmlElement;
class TiXmlElement   // C3: member view for the former free stand-ins
{
public:
    char const* Attribute(char const*) const;
};

// ---- out-of-unit types and callees (bound to the exe by their FUN_<va> names / symbols) ----
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int FUN_140ad02f0(int nValue, int nLimit);                          // upper clamp
bool IsNearlyEqual(float a, float b);                               // nearly equal
unsigned FUN_14181fd60(unsigned nA, unsigned nB);                     // max by value
class CMainSystem;
void DetachFromParent(NiAVObject* pObj);                               // detach from the parent
void PrepareLoadedNif(NiAVObject* pObj, bool bFlag);
// Time controller helpers.
// Property list of an NiMesh (hash/list walk with a position cursor).
class CLogString* GetLogString();   // C3: was FUN_140166440
void FUN_140b850d0(void* pLog, int nA, int nB, const wchar_t* pszFormat, const char* const* ppszArg, const CString& strArg);
CString FUN_140cc2ba0(const CString& strDir, const CString& strName);

// Depth-first walker over a scene graph (0x30 bytes; unrecovered class).
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);              // 0x14098cb80
    ~Unk_NodeQueue();                             // 0x14098cf00
    NiAVObject* Next(bool bDescend);                // 0x14098e0d0
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18; void* m_pad_20; void* m_pad_28;
};
#else   // MS2_GMS2
// The image calls it in this unit.
// MS2_GMS2_LIB noinline ATL::CAtlList<NiAVObject*>::RemoveTail
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_SceneWalker;   // C3: was a local stand-in for Unk_NodeQueue
MS2_CHECK_SIZE(Unk_SceneWalker, 0x30);

// The resource manager (singleton, instance pointer at 0x143ab5bc8): model / texture cache by path.
class Unk_ResourceMgr : public CNifLoadingService   // C3: GetTexture / Preload are the real CNifLoadingService members
{
};
Unk_ResourceMgr* GetNifLoadingService();
           // release by path

// The effect manager (singleton 0x1403ed280): quality level.
class Unk_EffectMgr
{
public:
    char m_pad_08[0x128];
    int m_nTrailMode;                               // +0x128
};

// Scene nodes of the effect system. EffectNode (400 bytes) carries the effect-space point; SeparateNode (0x138) follows
// only the selected parts of its parent's transform.
#include "ms2/guess/separatenode.h"   // SeparateNode (was a local view)
//
//
//
//
//
//

struct Unk_SwooshTarget { char m_pad_00[0x10]; void* m_hNode; };            // +0x10 handle of the owner's scene node
MS2_CHECK_OFFSET(Unk_SwooshTarget, m_hNode, 0x10);
NiPoint3 FUN_141820e00(const Vector3& p0, const Vector3& p1, const Vector3& p2, const Vector3& p3, float fT);
int GetTrailMode(const Unk_EffectMgr* pMgr);

#ifndef MS2_HOOK_DLL
// File statics of this TU (initialised by the .text$di entries).
const NiRTTI CSwooshEffect::ms_RTTI("CSwooshEffect", &CEffect::ms_RTTI);        // @0x14010d290
static CString s_str143aef0b0("skill");                                          // @0x14010d2c0
static CString s_str143aef0a8("stun");                                           // @0x14010d2f0
#else
const NiRTTI CSwooshEffect::ms_RTTI("CSwooshEffect", &CEffect::ms_RTTI);
#endif

// @0x14181cf50
CSwooshEffectParam::CSwooshEffectParam()
    : CEffectParam(7)
{
    m_fLength = 0.1f;
    m_nQuality = 4;
    m_nAlphaMode = 0;
    m_nSampling = 15;
}

// @0x14181d010
void CSwooshEffectParam::vfunc_1(TiXmlElement* pNode)
{
    CEffectParam::vfunc_1(pNode);
    XmlGetAttr((class TiXmlElement*)(pNode), "texturePath", m_strTexturePath);
    XmlGetAttr((class TiXmlElement*)(pNode), "nifPath", m_strNifPath);
    XmlGetAttr((class TiXmlElement*)(pNode), "node1", m_strNode1);
    XmlGetAttr((class TiXmlElement*)(pNode), "node2", m_strNode2);
    XmlGetAttr((class TiXmlElement*)(pNode), "length", m_fLength);
    XmlGetAttr((class TiXmlElement*)(pNode), "quality", m_nQuality);
    XmlGetAttr((class TiXmlElement*)(pNode), "sampling", m_nSampling);
    m_nQuality = FUN_140ad02f0(m_nQuality, 4);
    m_nSampling = FUN_140ad02f0(m_nSampling, 0x3c);
    CString strAlpha(((class TiXmlElement*)(class TiXmlElement*)(pNode))->Attribute("alphaMode"));
    if (strAlpha.GetLength() > 0)
    {
        if (strAlpha.CompareNoCase("SWOOSH") == 0)
            m_nAlphaMode = 0;
        if (strAlpha.CompareNoCase("STANDARD") == 0)
            m_nAlphaMode = 1;
        if (strAlpha.CompareNoCase("ADD") == 0)
            m_nAlphaMode = 2;
    }
}

// @0x14181d1e0
bool CSwooshEffectParam::vfunc_3()
{
    if (m_strNifPath.IsEmpty())
        return true;
    return GetNifLoadingService()->IsCached(FUN_140cc2ba0("Effect", m_strNifPath));
}

// @0x14181d290
void CSwooshEffectParam::vfunc_4()
{
    if (m_strNifPath.IsEmpty())
        return;
    TSingleton<CFilePreload>::GetInstance()->FUN_141210ac0(FUN_140cc2ba0("Effect", m_strNifPath));
}

// @0x14181d330
bool CSwooshEffectParam::vfunc_5(int n)
{
    if (!m_strNifPath.IsEmpty())
    {
        if (GetNifLoadingService() != 0)
        {
            GetNifLoadingService()->Preload(FUN_140cc2ba0("Effect", m_strNifPath), (bool)0, n);
        }
    }
    return true;
}

// @0x14181d3f0
// Not hooked: constructs CSwooshEffect with its (exe) constructor.
CEffectPtr CSwooshEffectParam::vfunc_6()
{
    return new (efd::MemHint(efd::MemHint::NONE)) CSwooshEffect;
}

// @0x14181d490
CSwooshEffect::CSwooshEffect()
    : m_spRoot(0), m_spUnused38(0), m_spMesh(0), m_spTrail1(0), m_spTrail2(0), m_spTarget(0), m_nUVSets(1),
      m_dLastSample(0), m_fInterval(0.06666f)
{
    m_kPointsA.reserve(0x28);
    m_kPointsB.reserve(0x28);
    m_kCurveA.reserve(0x28);
    m_kCurveB.reserve(0x28);
}

// MS2-FUNCTIONAL: the vector<Vector3> dtor instance is bound to another unit's copy (beameffect) in symbols.tsv.
// @0x14181d650
CSwooshEffect::~CSwooshEffect()
{
}

// @0x14181d760
// Builds the ribbon: an EffectNode root holding a SeparateNode that holds the CMesh strip. The mesh is either a plain
// textured strip (param texturePath) or a copy of the first mesh of the param's nif (its properties, controllers and
// extra data are moved over). The sample rate follows the effect quality level and the frame rate.
bool CSwooshEffect::vfunc_3(const CEffectParam* pParam, Unk_EffectTarget* pTarget)
{
    if (!CEffect::vfunc_3(pParam, pTarget))
        return false;
    const CSwooshEffectParam* pSwoosh = static_cast<const CSwooshEffectParam*>(pParam);
    NiNode* pNode = static_cast<NiNode*>(((void*)(NiObject::DynamicCast(&NiNode::ms_RTTI, (const NiObject*)((NiAVObject*)reinterpret_cast<NiAVObjectPtr&>(reinterpret_cast<Unk_SwooshTarget*>(pTarget)->m_hNode))))));
    if (pNode == 0)
        return false;

    unsigned nSampling = pSwoosh->m_nSampling;
    unsigned nLevel = (unsigned)TSingleton<CEffectService>::GetInstance()->FUN_1411a88c0();
    if (GetTrailMode(reinterpret_cast<Unk_EffectMgr*>(TSingleton<CEffectService>::GetInstance())) != 0)
    {
        float fFps = TSingleton<CMainSystem>::GetInstance()->GetFps();
        int nPenalty = 0;
        switch (m_unk_18)
        {
            break;
        case 3 /*GMS2 2*/:
        case 5 /*GMS2 3*/:
        {
            if (fFps <= 50.0f)
                nPenalty = 3;
            else if (fFps <= 55.0f)
                nPenalty = 2;
            else if (fFps <= 60.0f)
                nPenalty = 1;
#ifndef MS2_GMS2
            nLevel = (std::max<int>)(0, nLevel - nPenalty);
#else   // MS2_GMS2
            nLevel -= nPenalty;
            nLevel = (int)nLevel <= 0 ? 0 : nLevel;
#endif  // !MS2_GMS2
        }
            break;
        }
    }
    if (nLevel == 3)
    {
        nSampling = nSampling >> 1;
        nSampling = FUN_14181fd60(nSampling, 5);
    }
    else if (nLevel == 2)
    {
        nSampling = nSampling >> 2;
        nSampling = FUN_14181fd60(nSampling, 5);
    }
    else
    {
        return false;
    }
    m_nSegments = FUN_14181fd60(1, (unsigned)(__int64)(pSwoosh->m_fLength * (float)nSampling));
    m_nCurveSamples = m_nSegments * pSwoosh->m_nQuality;
    m_fInterval = 1.0f / (float)nSampling;

    NiPointer<EffectNode> spRoot = new (efd::MemHint(efd::MemHint::NONE)) EffectNode(false, false);
    spRoot->SetName("Effect Root");
    m_spRoot = spRoot;
    NiPointer<SeparateNode> spSeparate = new (efd::MemHint(efd::MemHint::NONE)) SeparateNode(0, 0, 0);
    m_spTarget = pNode;
    m_strNode1 = pSwoosh->m_strNode1;
    m_strNode2 = pSwoosh->m_strNode2;
    m_spTrail1 = static_cast<NiNode*>(((void*)(NiObject::DynamicCast(&NiNode::ms_RTTI, (const NiObject*)(void*)(pNode->GetObjectByName((const char*)pSwoosh->m_strNode1))))));
    m_spTrail2 = static_cast<NiNode*>(((void*)(NiObject::DynamicCast(&NiNode::ms_RTTI, (const NiObject*)(void*)(pNode->GetObjectByName((const char*)pSwoosh->m_strNode2))))));

    if (pSwoosh->m_strNifPath.GetLength() > 0)
    {
        NiAVObjectPtr spModel = GetNifLoadingService()->Load(FUN_140cc2ba0("Effect", pSwoosh->m_strNifPath), false, 5, 0, 0);
        NiMesh* pFound = 0;
        {
            Unk_SceneWalker kWalker((NiAVObject*)spModel);
            NiAVObject* pObj;
            while ((pObj = kWalker.Next(true)) != 0)
            {
                if (NiObject::IsExactKindOf(&NiMesh::ms_RTTI, (const NiObject*)(void*)(pObj)))
                {
                    pFound = static_cast<NiMesh*>(pObj);
                    break;
                }
            }
            if (pFound == 0)
                return false;
            int nVerts = m_nCurveSamples << 1;
#ifndef MS2_GMS2
            int nTris = m_nCurveSamples * 2 + 2;
#else   // MS2_GMS2
            int nTris = nVerts + 2;
#endif  // !MS2_GMS2
            m_nUVSets = pFound->GetSemanticCount(NiCommonSemantics::TEXCOORD());
            m_spMesh = new (efd::MemHint(efd::MemHint::NONE)) CMesh(false, true, m_nUVSets, nTris, nVerts, 0x15);
            NiAVObject* pMeshObj = m_spMesh->GetMesh();
            pMeshObj->SetName("SwooshEffect");
            NiPropertyList* pList = &((class NiAVObject*)(class NiMesh*)(pFound))->GetPropertyList();
            NiTListIterator pPos = pList->GetHeadPos();
            while (pPos != 0)
            {
                NiProperty* pProp = pList->GetNext(pPos);
                bool bMaterial = NiObject::IsExactKindOf(&NiMaterialProperty::ms_RTTI, (const NiObject*)(void*)(pProp));
                if (bMaterial || NiObject::IsExactKindOf(&NiTexturingProperty::ms_RTTI, (const NiObject*)(void*)(pProp)))
                {
                    NiTimeController* pCtrl = static_cast<NiObjectNET*>(pProp)->GetControllers();
                    while (pCtrl != 0)
                    {
                        if (!bMaterial)
                            static_cast<NiTimeController*>(pCtrl)->SetCycleType((NiTimeController::CycleType)(0));
                        pCtrl->Update(static_cast<NiTimeController*>(pCtrl)->GetBeginKeyTime());
                        pCtrl = static_cast<NiTimeController*>(pCtrl)->GetNext();
                    }
                }
                static_cast<NiAVObject*>(pMeshObj)->AttachProperty(pProp);
            }
            if (pMeshObj->GetProperty(7) == 0)
            {
                NiStencilProperty* spStencil = new (efd::MemHint(efd::MemHint::NONE)) NiStencilProperty;
                spStencil->SetDrawMode(NiStencilProperty::DRAW_BOTH);
                static_cast<NiAVObject*>(pMeshObj)->AttachProperty(spStencil);
            }
            if (pMeshObj->GetProperty(0xb) == 0)
            {
                NiZBufferProperty* spZBuffer = new (efd::MemHint(efd::MemHint::NONE)) NiZBufferProperty;
                spZBuffer->SetZBufferWrite(false);
                static_cast<NiAVObject*>(pMeshObj)->AttachProperty(spZBuffer);
            }
            unsigned short nExtra = static_cast<NiObjectNET*>(pFound)->GetExtraDataSize();
            for (unsigned short i = 0; i < nExtra; ++i)
            {
                NiExtraData* pExtra = static_cast<NiObjectNET*>(pFound)->GetExtraDataAt(i);
                m_spMesh->GetMesh()->AddExtraData(pExtra);
            }
            NiTimeController* pCtrls = static_cast<NiObjectNET*>(pFound)->GetControllers();
            static_cast<NiObjectNET*>(m_spMesh->GetMesh())->SetControllers(pCtrls);
        }
    }
    else
    {
        int nVerts = m_nCurveSamples << 1;
#ifndef MS2_GMS2
        int nTris = m_nCurveSamples * 2 + 2;
#else   // MS2_GMS2
        int nTris = nVerts + 2;
#endif  // !MS2_GMS2
        m_spMesh = new (efd::MemHint(efd::MemHint::NONE)) CMesh(false, true, m_nUVSets, nTris, nVerts, 0x15);
        m_spMesh->GetMesh()->SetName("SwooshEffect");
        NiPointer<NiTexturingProperty> spTexture = new (efd::MemHint(efd::MemHint::NONE)) NiTexturingProperty;
        static_cast<NiTexturingProperty*>(spTexture.operator->())->SetBaseFilterMode((NiTexturingProperty::FilterMode)(0));
        static_cast<NiTexturingProperty*>(spTexture.operator->())->SetApplyMode((NiTexturingProperty::ApplyMode)(1));
        static_cast<NiTexturingProperty*>(spTexture.operator->())->SetBaseClampMode((NiTexturingProperty::ClampMode)(0));
        static_cast<NiTexturingProperty*>(spTexture.operator->())->SetBaseTexture(reinterpret_cast<NiTexture*>(static_cast<void*>((NiTexture*)GetNifLoadingService()->GetTexture(CString((const char*)FUN_140cc2ba0("Effect/Textures", pSwoosh->m_strTexturePath)), 5))));
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spTexture);

        NiVertexColorProperty* spVertexColor = new (efd::MemHint(efd::MemHint::NONE)) NiVertexColorProperty;
        spVertexColor->SetSourceMode(NiVertexColorProperty::SOURCE_EMISSIVE);
        spVertexColor->SetLightingMode(NiVertexColorProperty::LIGHTING_E);
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spVertexColor);

        NiAlphaProperty* spAlpha = new (efd::MemHint(efd::MemHint::NONE)) NiAlphaProperty;
        static_cast<NiAlphaProperty*>(spAlpha)->SetAlphaBlending(true);
        switch (pSwoosh->m_nAlphaMode)
        {
        case 0:
            static_cast<NiAlphaProperty*>(spAlpha)->SetSrcBlendMode((NiAlphaProperty::AlphaFunction)(6));
            static_cast<NiAlphaProperty*>(spAlpha)->SetDestBlendMode((NiAlphaProperty::AlphaFunction)(0));
            break;
        case 1:
            static_cast<NiAlphaProperty*>(spAlpha)->SetSrcBlendMode((NiAlphaProperty::AlphaFunction)(6));
            static_cast<NiAlphaProperty*>(spAlpha)->SetDestBlendMode((NiAlphaProperty::AlphaFunction)(7));
            break;
        case 2:
            static_cast<NiAlphaProperty*>(spAlpha)->SetSrcBlendMode((NiAlphaProperty::AlphaFunction)(0));
            static_cast<NiAlphaProperty*>(spAlpha)->SetDestBlendMode((NiAlphaProperty::AlphaFunction)(0));
            break;
        }
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spAlpha);

        NiFogProperty* spFog = new (efd::MemHint(efd::MemHint::NONE)) NiFogProperty;
        spFog->SetFog(false);
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spFog);

        NiWireframeProperty* spWireframe = new (efd::MemHint(efd::MemHint::NONE)) NiWireframeProperty;
        static_cast<NiWireframeProperty*>(spWireframe)->SetWireframe(false);
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spWireframe);

        NiStencilProperty* spStencil = new (efd::MemHint(efd::MemHint::NONE)) NiStencilProperty;
        spStencil->SetDrawMode(NiStencilProperty::DRAW_BOTH);
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spStencil);

        NiZBufferProperty* spZBuffer = new (efd::MemHint(efd::MemHint::NONE)) NiZBufferProperty;
        spZBuffer->SetZBufferWrite(false);
        static_cast<NiAVObject*>(m_spMesh->GetMesh())->AttachProperty(spZBuffer);
    }
    m_spMesh->UpdateBound();
    PrepareLoadedNif(m_spMesh->GetMesh(), (bool)0);
    spSeparate->AttachChild(m_spMesh->GetMesh(), false);
    m_spRoot->AttachChild(spSeparate, false);
    if (IsNearlyEqual(pSwoosh->m_fStartDelay, 0.0f))
        vfunc_4();
    return true;
}

// @0x14181ecd0
bool CSwooshEffect::vfunc_9()
{
    if (CEffect::vfunc_9())
    {
        if (((NiNode*)m_spRoot ? true : false) && m_spRoot->GetAppCulled())
            return true;
        if (m_b2e)
            UpdateTrail();
        return true;
    }
    return false;
}

// @0x14181ed70
void CSwooshEffect::vfunc_4()
{
    if ((NiNode*)m_spTarget != 0)
    {
        m_b2e = true;
        m_spTarget->AttachChild(static_cast<NiAVObject*>(m_spRoot), true);
        m_spRoot->UpdateEffects();
        m_spRoot->UpdateProperties();
        m_spRoot->Update((float)TSingleton<CMainSystem>::GetInstance()->GetGameTime(), true);
        {
            NiFixedString kName((const char*)m_strNode1);
            m_spTrail1 = static_cast<NiNode*>(((void*)(NiObject::DynamicCast(&NiNode::ms_RTTI, (const NiObject*)(void*)(m_spTarget->GetObjectByName(kName))))));
        }
        if (m_spTrail1 == (NiAVObject*)0)
        {
            m_b2d = true;
            m_b2e = false;
            const char* pszName = m_strNode1;
            CString* pstrId = &m_str10;
            FUN_140b850d0(((void*)GetLogString()), 1, 0x133, L"CSwooshEffect can't find TrailNode1 [{0}] effectID:{1}", &pszName, *pstrId);
        }
        {
            NiFixedString kName((const char*)m_strNode2);
            m_spTrail2 = static_cast<NiNode*>(((void*)(NiObject::DynamicCast(&NiNode::ms_RTTI, (const NiObject*)(void*)(m_spTarget->GetObjectByName(kName))))));
        }
        if (m_spTrail2 == (NiAVObject*)0)
        {
            m_b2d = true;
            m_b2e = false;
            const char* pszName = m_strNode2;
            CString* pstrId = &m_str10;
            FUN_140b850d0(((void*)GetLogString()), 1, 0x133, L"CSwooshEffect can't find TrailNode2 [{0}] effectID:{1}", &pszName, *pstrId);
        }
    }
}

// @0x14181f0c0
void CSwooshEffect::vfunc_7()
{
    DetachFromParent(static_cast<NiAVObject*>(m_spRoot));
}

// @0x14181f0f0
void CSwooshEffect::vfunc_10(bool bVisible)
{
    static_cast<NiAVObject*>(static_cast<NiAVObject*>(m_spRoot.operator->()))->SetAppCulled(!bVisible);
}

// @0x14181f140
int CSwooshEffect::vfunc_8(void* p)
{
    if (m_b2e)
    {
        *static_cast<Vector3*>(p) = reinterpret_cast<const Vector3&>(m_spRoot->GetWorldTranslate());
    }
    else
    {
        if ((NiNode*)m_spTarget != 0)
            *static_cast<Vector3*>(p) = reinterpret_cast<const Vector3&>(m_spTarget->GetWorldTranslate());
    }
    return 1;
}

#ifndef MS2_HOOK_DLL
// @0x14181f1d0
// Appends the current positions of the two trail nodes, smooths the control points into curve samples, writes the
// two vertex rows of the strip (one per trail, same colour) with the texture coordinates along its length, and
// drops the oldest control point once enough are kept.
void CSwooshEffect::UpdateTrail()
{
    double dNow = TSingleton<CMainSystem>::GetInstance()->GetGameTime();
#ifndef MS2_GMS2
    double dElapsed = dNow - m_dLastSample;
#else   // MS2_GMS2
    double dLast = m_dLastSample;
    double dElapsed = dNow - dLast;
#endif  // !MS2_GMS2
    if (dElapsed >= (double)m_fInterval)
    {
        m_dLastSample = m_dLastSample + dElapsed;
        const Vector3& kHeadA = reinterpret_cast<const Vector3&>(m_spTrail1->GetWorldTranslate());
        m_kPointsA.push_back(kHeadA);
        const Vector3& kHeadB = reinterpret_cast<const Vector3&>(m_spTrail2->GetWorldTranslate());
        m_kPointsB.push_back(kHeadB);
        unsigned short nPoints = (unsigned short)m_kPointsA.size();
#ifndef MS2_GMS2
        if (nPoints < 4)
#else   // MS2_GMS2
        const bool bTooFewPoints = nPoints < 4;
        if (bTooFewPoints)
#endif  // !MS2_GMS2
            return;
        {
            float fPerSegment = (float)(unsigned)m_nCurveSamples / (float)(unsigned)m_nSegments;
            unsigned nSteps = (unsigned)(__int64)fPerSegment;
            for (int i = 0; i < (int)(nPoints - 3); ++i)
            {
                for (unsigned j = 0; j < nSteps; ++j)
                {
                    float fT = (float)j / fPerSegment;
                    m_kCurveA.push_back(reinterpret_cast<Vector3&&>(static_cast<NiPoint3&&>(FUN_141820e00(m_kPointsA[i], m_kPointsA[i + 1], m_kPointsA[i + 2], m_kPointsA[i + 3], fT))));
                    m_kCurveB.push_back(reinterpret_cast<Vector3&&>(static_cast<NiPoint3&&>(FUN_141820e00(m_kPointsB[i], m_kPointsB[i + 1], m_kPointsB[i + 2], m_kPointsB[i + 3], fT))));
                }
            }
            m_kCurveA.push_back(m_kPointsA[m_kPointsA.size() - 1]);
            m_kCurveB.push_back(m_kPointsB[m_kPointsB.size() - 1]);
            unsigned short nCurve = (unsigned short)m_kCurveA.size();
            static NiColorA kWhite(1.0f, 1.0f, 1.0f, 1.0f);
            NiPoint3* pPos = (NiPoint3*)m_spMesh->Lock(NiCommonSemantics::POSITION(), 0, 2);
            if (pPos != 0)
            {
                NiColorA* pCol = (NiColorA*)m_spMesh->Lock(NiCommonSemantics::COLOR(), 0, 2);
                if (pCol != 0)
                {
                    for (int nSet = 0; nSet < m_nUVSets; ++nSet)
                    {
                        NiPoint2* pUV = (NiPoint2*)m_spMesh->Lock(NiCommonSemantics::TEXCOORD(), nSet, 2);
                        if (pUV != 0)
                        {
                            for (int k = 0; k < (int)nCurve; ++k)
                            {
                                float fV = (float)k / (float)(int)(nCurve - 1);
                                NiPoint2 kTop(fV, 0.0f);
                                NiPoint2 kBottom(fV, 1.0f);
                                pUV[k] = kTop;
                                pUV[k + nCurve] = kBottom;
                                pPos[k] = *reinterpret_cast<const NiPoint3*>(&m_kCurveA[k]);
                                pCol[k] = kWhite;
                                pPos[k + nCurve] = *reinterpret_cast<const NiPoint3*>(&m_kCurveB[k]);
                                pCol[k + nCurve] = kWhite;
                            }
                            m_spMesh->Unlock(NiCommonSemantics::TEXCOORD(), nSet, 2);
                        }
                    }
                    m_spMesh->Unlock(NiCommonSemantics::COLOR(), 0, 2);
                }
                m_spMesh->Unlock(NiCommonSemantics::POSITION(), 0, 2);
                m_spMesh->SetVertexCount((unsigned int)nCurve << 1);
            }
            unsigned short nQuads = nCurve - 1;
            unsigned short* pIdx = (unsigned short*)m_spMesh->Lock(NiCommonSemantics::INDEX(), 0, 2);
            if (pIdx != 0)
            {
                for (unsigned short i = 0; i < nQuads; ++i)
                {
                    unsigned int nBase = (unsigned int)i * 3;
                    pIdx[nBase] = i;
                    pIdx[nBase + 1] = i + nCurve;
                    pIdx[nBase + 2] = i + 1;
                    unsigned int nBase2 = ((unsigned int)i + (unsigned int)nQuads) * 3;
                    pIdx[nBase2] = i + 1;
                    pIdx[nBase2 + 1] = i + nCurve;
                    pIdx[nBase2 + 2] = i + 1 + nCurve;
                }
                m_spMesh->Unlock(NiCommonSemantics::INDEX(), 0, 2);
                m_spMesh->SetTriangleCount((unsigned int)nQuads * 6);
            }
            m_spMesh->UpdateBound();
            if (m_kPointsA.size() >= (unsigned)(m_nSegments + 3))
            {
                m_kPointsA.erase(m_kPointsA.begin());
                m_kPointsB.erase(m_kPointsB.begin());
            }
            m_kCurveA.clear();
            m_kCurveB.clear();
        }
    }
}
#endif

// FUN_141820e00 builds its result with NiPoint3(x,y,z) (0x14097f250); the curve vectors store it as Vector3.
// @0x141820e00
NiPoint3 FUN_141820e00(const Vector3& p0, const Vector3& p1, const Vector3& p2, const Vector3& p3, float fT)
{
    D3DXVECTOR3 v0(p0.x, p0.y, p0.z), v1(p1.x, p1.y, p1.z), v2(p2.x, p2.y, p2.z), v3(p3.x, p3.y, p3.z), kOut(0, 0, 0);
    D3DXVec3CatmullRom(&kOut, &v0, &v1, &v2, &v3, fT);
    return NiPoint3(kOut.x, kOut.y, kOut.z);
}

// @0x141820f80
int CSwooshEffect::vfunc_12()
{
    return 7;
}

// @0x141820fa0
int GetTrailMode(const Unk_EffectMgr* pMgr)
{
    return pMgr->m_nTrailMode;
}

// ---- typed stand-ins for the small std::vector<Vector3> glue the toolchain's STL does not produce ----
typedef std::vector<Vector3, efd::CustomAllocator<Vector3> > Unk_PointVec;

// @0x14181fd60 max by value
unsigned FUN_14181fd60(unsigned nA, unsigned nB)
{
    return (nA > nB) ? nA : nB;
}

// @0x1418205a0 identity (pointer unwrap; the second argument is unused)
Vector3* FUN_1418205a0(Vector3* pPoint, void* /*pUnused*/)
{
    return pPoint;
}

// @0x141820700 store pointer
void FUN_141820700(Vector3** ppDst, Vector3* pPoint)
{
    *ppDst = pPoint;
}

// @0x141820bf0 empty
void FUN_141820bf0(void* /*pObj*/)
{
}

// @0x141820c00
void FUN_141820c00(void* pObj)
{
    FUN_141820bf0(pObj);
}

// @0x141821210 identity
void* FUN_141821210(void* p)
{
    return p;
}

// @0x1418217d0 allocator construct (placement copy)
void FUN_1418217d0(void* pAlloc, Vector3* pDst, const Vector3* pSrc)
{
    new (pDst) Vector3(*pSrc);
}

// @0x141821880 empty
void FUN_141821880(void* /*pA*/, void* /*pB*/)
{
}

// @0x141821ad0
MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbb810-0x142cbb850 .text$yd
