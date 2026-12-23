// NotifyObject: CPtred base and the name virtual, from RTTI and 140939070.
#pragma once
#include <afx.h>
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/classobject.h"
class NotifyObject : public ClassObject {
public:
    NotifyObject();
    virtual CStringW GetTypeName();
};
MS2_CHECK_SIZE(NotifyObject, 0x18);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_NotifyObject__ctor
__forceinline NotifyObject::NotifyObject()
{
}
#endif
#endif  // MS2_GMS2
