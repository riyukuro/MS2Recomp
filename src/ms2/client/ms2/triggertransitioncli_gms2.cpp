// triggertransitioncli_gms2.cpp - TriggerTransitionCli, which has a source file of its own in the GMS2 client. The `@gms` tags are the
// addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\triggertransitioncli_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/classobject.h"
#include <atlcoll.h>
#include "triggeractioncli.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<MS2Ptr<TriggerActionCli> >::CopyElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<TriggerActionCli> >::Copy
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<TriggerActionCli> >::GrowBuffer

// @gms 0x140760830 ??0TriggerTransitionCli@@QEAA@AEBV?$MS2Ptr@VTriggerConditionCli@@@@AEBV?$CAtlArray@V?$MS2Ptr@VTriggerActionCli@@@@V?$CElementTraits@V?$MS2Ptr@VTriggerActionCli@@@@@ATL@@@ATL@@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@3@@Z
TriggerTransitionCli::TriggerTransitionCli(const MS2Ptr<TriggerConditionCli>& spCond, const ATL::CAtlArray<MS2Ptr<TriggerActionCli> >& rActions,
    CStringW strTarget)
    : m_spCond(spCond), m_strTarget(strTarget)
{
    m_actions.Copy(rActions);
}

#endif  // MS2_GMS2
