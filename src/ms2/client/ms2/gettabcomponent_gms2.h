// gettabcomponent_gms2.h - UIGameOptionDialog::GetTabComponent of the global client (GMS2 only).
// The body stands in a header there: both users see it, so the compiler knows that it does not keep the address of
// the returned pointer, and holds that pointer in a register across the next calls.
#pragma once
#include "ms2/client/ms2/uigameoptiondialog.h"
#include "ms2/placeholder/asuicomponent.h"

inline __declspec(noinline) MS2Ptr<ASUIComponent> UIGameOptionDialog::GetTabComponent(int nIndex)
{
    if (!m_30)
        return MS2Ptr<ASUIComponent>(0);
    Scaleform::GFx::Value comp = m_30->Invoke("getTabComponent", nIndex);
    if (comp.IsDisplayObject())
    {
        MS2Ptr<ASUIComponent> sp = Unk_ASCreate<ASUIComponent>(m_28, comp);
        if (static_cast<ASUIComponent*>(sp) != 0)
            return sp;
    }
    return MS2Ptr<ASUIComponent>(0);
}
