// icastingeventlistener.h - PLACEHOLDER for ICastingEventListener (RTTI .?AVICastingEventListener@@), the 8-byte
// (vftable only) interface that the casting-bar users derive from (UIMasteryDialog at +0x178, StateNurturing and
// StateTreeWatering at +0x40, ...). NOT an original header. Ctor 0x140ac2e60 (sets the vftable 0x142dd2140), no virtual
// destructor, two slots: both empty in the base (0x140ac3240, 0x140ac3250). The derived classes override them; the
// UIMasteryDialog ones are "casting finished" (slot 0) and "casting cancelled" (slot 1).
// Declared without a body: the ctor lives in the unit that owns the interface (bound through progress/symbols-manual.tsv).
#pragma once

class ICastingEventListener
{
public:
    ICastingEventListener() throw();        // 0x140ac2e60 (inline in the real header: the users see it cannot throw)
    virtual void OnCastingFinished() {}    // 0 0x140ac3240
    virtual void OnCastingCancelled() {}   // 1 0x140ac3250
};

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_ICastingEventListener__ctor
inline ICastingEventListener::ICastingEventListener() throw() {}
#endif
#endif  // MS2_GMS2
