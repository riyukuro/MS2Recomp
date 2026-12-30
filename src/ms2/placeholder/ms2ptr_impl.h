// ms2ptr_impl.h - generic bodies of MS2Ptr<T> (ascript.h), the game's 16-byte intrusive pointer to CPtred-derived
// objects. NOT an original header. Recovered from the first .text$mn obj (?\achievecondition.cpp), where the
// instances for CAchieveData, CAchieveGradeData, CConditionCommonData and a game-event type byte-match.
//
// Include it in a unit that wants MS2Ptr<T> members as implicit COMDAT instantiations (the exe has one copy per T in
// the first obj that used it). Units that write explicit specializations of single members (uiitemdropinfodialog,
// uicommunitypopup, ...) must not include it, or must declare their specializations before the first use.
// T must derive from CPtred at offset 0 (the helpers take CPtred*).
#pragma once

#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cptred.h"

template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>::MS2Ptr() { m_p = 0; }
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>::MS2Ptr(int) { m_p = 0; }
#ifndef MS2_GMS2
template <class T> MS2Ptr<T>::MS2Ptr(T* p) { m_p = p; AddRef(); }
#else   // MS2_GMS2
template <class T> inline MS2Ptr<T>::MS2Ptr(T* p, int bAddRef) { m_p = p; if (bAddRef) AddRef(); }
#endif  // !MS2_GMS2
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>::MS2Ptr(const MS2Ptr& o) { m_p = o.m_p; AddRef(); }
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>::~MS2Ptr() { Release(); }
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>& MS2Ptr<T>::operator=(const MS2Ptr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>& MS2Ptr<T>::operator=(int) { Release(); return *this; }
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>& MS2Ptr<T>::AssignRaw(T* p)
{
    MS2Ptr tmp(p);
    T* pOld = m_p;
    m_p = tmp.m_p;
    tmp.m_p = pOld;
    return *this;
}
template <class T> bool /*GMS2 inline bool*/ MS2Ptr<T>::operator==(T* p) const { return m_p == p; }
template <class T> T /*GMS2 inline T*/* MS2Ptr<T>::get() const { return m_p; }
template <class T> MS2Ptr /*GMS2 inline MS2Ptr*/<T>::operator T*() const { return m_p; }
template <class T> T /*GMS2 inline T*/* MS2Ptr<T>::operator->() const { return m_p; }
template <class T> T /*GMS2 inline T*/& MS2Ptr<T>::operator*() const { return *m_p; }
template <class T> bool /*GMS2 inline bool*/ MS2Ptr<T>::IsNull() const { return m_p == 0; }
template <class T> void /*GMS2 inline void*/ MS2Ptr<T>::AddRef() const { if (m_p) AddRefImpl(0); }
template <class T> void /*GMS2 inline void*/ MS2Ptr<T>::AddRefImpl(void*) const { Reference(m_p); }
template <class T> void /*GMS2 inline void*/ MS2Ptr<T>::Reference(T* p) { CPtred::AddRefPtred((CPtred*)p); }
template <class T> void /*GMS2 inline void*/ MS2Ptr<T>::Release()
{
    if (m_p)
    {
        ReleaseImpl(0 /*GMS2 (void*)m_p*/);
        m_p = 0;
    }
}

#ifdef MS2_GMS2
// The last reference goes through a copy of the pointer when the unit does not know the class (CPtred is no visible base of it then),
// else through the member. Our units often see more of a class than the original ones: gms2/map/relcopy.tsv has the types per unit.
template <class T> struct Gms2UnknownClass { enum { value = 0 }; };
#define MS2_GMS2_UNKNOWN_CLASS(T) template <> struct Gms2UnknownClass<T > { enum { value = 1 }; };
#endif  // MS2_GMS2
#ifndef MS2_GMS2
template <class T> void MS2Ptr<T>::ReleaseImpl(void*)
{
    if (CPtred::ReleasePtred((CPtred*)m_p) == 0)   // (CPtred*): reinterpret for an incomplete T (commonstruct_2: CUserLimitHistory) - relies on CPtred at offset 0
    {
        Reference(m_p);
        CPtred::DeletePtred((CPtred*)m_p);
    }
}
#else   // MS2_GMS2
#ifdef MS2_GMS2_RELMARK
template <class T> void Gms2ReleaseMark(T*);        // relcopy.py: tells the type of each place, never linked
#endif
template <class T> inline void MS2Ptr<T>::ReleaseImpl(void*)
{
#ifdef MS2_GMS2_RELMARK
    if (CPtred::ReleasePtred((CPtred*)m_p) == 0)
        Gms2ReleaseMark(m_p);
#else
#pragma warning(suppress: 4984)     // decided before the body is weighed for expansion
    if constexpr (Gms2UnknownClass<T>::value)
    {
        CPtred* p = (CPtred*)m_p;
        if (CPtred::ReleasePtred(p) == 0)
        {
            CPtred::AddRefPtred(p);
            CPtred::DeletePtred(p);
        }
    }
    else if (CPtred::ReleasePtred((CPtred*)m_p) == 0)
    {
        Reference(m_p);
        CPtred::DeletePtred((CPtred*)m_p);
    }
#endif
}
#endif  // !MS2_GMS2
