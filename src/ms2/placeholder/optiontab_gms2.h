// The control lookups of the option dialog by child name, for the global client: every option page is compiled with their bodies
// visible (they stay calls). The compiler then knows that the lookup keeps no address of the returned pointer, and holds the control
// in a register over the calls that follow. Include at the end of a unit that calls them; the unit declares the lookup structs.
#pragma once
#ifdef MS2_GMS2
struct Gms2OptionDialogView
{
    char m_pad[0x28];
    int m_nId;                                                      // +0x28 the option id
    int m_pad2;
    MS2Ptr<AScript> m_root;                                         // +0x30 the script root
};
template <class T> __declspec(noinline) MS2Ptr<T> Gms2CreateControl(int nId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> tmp(new T(v, nId));
    return tmp;
}
#define MS2_GMS2_OPTION_LOOKUP(OWNER, NAME, T)                                                      \
    __declspec(noinline) MS2Ptr<T> OWNER::NAME(CString name, int nIndex)                            \
    {                                                                                               \
        Gms2OptionDialogView* pView = reinterpret_cast<Gms2OptionDialogView*>(this);                \
        if (pView->m_root.IsNull())                                                                 \
            return MS2Ptr<T>(0);                                                                    \
        Scaleform::GFx::Value child = pView->m_root->Invoke("getTabChild", name, nIndex);           \
        if (((Scaleform::GFx::Value*)(void*)(&child))->IsDisplayObject())                           \
        {                                                                                           \
            MS2Ptr<T> control = Gms2CreateControl<T>(pView->m_nId, child);                          \
            if (static_cast<T*>(control) != 0)                                                      \
                return control;                                                                     \
        }                                                                                           \
        return MS2Ptr<T>(0);                                                                        \
    }
#endif  // MS2_GMS2
