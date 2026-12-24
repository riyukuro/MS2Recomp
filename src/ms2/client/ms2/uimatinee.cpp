// uimatinee.cpp - the movie of the matinee scene (uiscenegamematinee.cpp). Only the GMS2 client has it; the `@gms` tags give
// its addresses. The file name follows the class name.
// MS2-UNIT: ?\uimatinee.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "uimatinee.h"

// @gms 0x140dbfcb0 ??0UIMatinee@@QEAA@XZ
UIMatinee::UIMatinee()
{
}

// @gms 0x140dbfcf0 ?GetTypeName@UIMatinee@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UIMatinee::GetTypeName()
{
    return "Matinee";
}

// @gms 0x140dbfd20 ?Load@UIMatinee@@QEAAXXZ
void UIMatinee::Load()
{
    LoadSwf(0x28, 0, 0);
}

// @gms 0x140dbfd40 ?Unload@UIMatinee@@QEAAXXZ
void UIMatinee::Unload()
{
    FUN_1422dc080();
}

// @gms 0x140dbfd90 ?vfunc_48@UIMatinee@@UEAAHXZ
int UIMatinee::vfunc_48()
{
    return 0x4ef6;
}
#endif  // MS2_GMS2
