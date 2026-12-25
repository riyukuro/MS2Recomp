// uihelpers_gms2.cpp - UI helpers of the GMS2 client which its compiler put inline everywhere, while some of our units still call
// them. Each one has one body here, so that the full exe links. The file name is invented.
// MS2-UNIT: ?\uihelpers_gms2.cpp
#ifdef MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/aslabel.h"
#include "ms2/placeholder/asmultiselecttilecachelist.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/astilelist.h"   // with ASDropdownMenu (ascorelist.h)
#include "ms2/client/ms2/tmarketbilldataparam.h"
#include "ms2/placeholder/ms2ptr_impl.h"

// The wrapper of a child object, for units in which the wrapper's class is only declared.
#define MS2_AS_MAKE(T)                                                                                              \
    template <> template <> MS2Ptr<T> MS2AsMaker<T>::Make<T>(const Scaleform::GFx::Value& v, int nMovieId, ...)     \
    {                                                                                                               \
        return MS2Ptr<T>(new T(v, nMovieId));                                                                       \
    }
MS2_AS_MAKE(ASDropdownMenu)
MS2_AS_MAKE(ASLabel)
MS2_AS_MAKE(ASMultiSelectTileCacheList)
MS2_AS_MAKE(ASTextField)
MS2_AS_MAKE(ASTextInput)
MS2_AS_MAKE(ASTileList)
#undef MS2_AS_MAKE

// The tooltip callback of the market bill dialog.
TMarketBillDataParam::TooltipCallback::~Delegate() { delete m_pImpl; }
#endif  // MS2_GMS2
