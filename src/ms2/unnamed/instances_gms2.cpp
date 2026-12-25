// instances_gms2.cpp - members of class templates which the units of the GMS2 client call but do not expand, because there they
// are declared as specializations (the image calls them). Each one is instantiated here once. The file name is invented.
// MS2-UNIT: ?\instances_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"

// @gms 0x14038e030 ?GetNextValueWithKey@?$CRBMultiMap@IV?$MS2Ptr@VCItemOptionData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItemOptionData@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCItemOptionData@@@@AEAPEAU__POSITION@@I@Z
template MS2Ptr<CItemOptionData>& Unk_ItemOptionMap::GetNextValueWithKey(POSITION& pos, unsigned nKey) throw();
#endif  // MS2_GMS2
