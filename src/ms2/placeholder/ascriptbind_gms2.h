// ascriptbind_gms2.h - the "bind a child and hand it back" helpers of AScript, for the global client only.
// The compiler expands them in most windows of the image; a unit that includes this header leaves that choice to it.
// Include it after the unit's own headers. A unit that defines one of them itself sets MS2_GMS2_SKIP_<name> first.
#pragma once
#include "ms2/placeholder/ascript.h"

#ifdef MS2_GMS2
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bbe640
template <class T> MS2Ptr<T> AScript::FUN_140bbe640(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140acce30<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140beaf20
template <class T> MS2Ptr<T> AScript::FUN_140beaf20(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140acce30<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bc71c0
template <class T> MS2Ptr<T> AScript::FUN_140bc71c0(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140acce30<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bc7340
template <class T> MS2Ptr<T> AScript::FUN_140bc7340(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140e159f0<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bbe7c0
template <class T> MS2Ptr<T> AScript::FUN_140bbe7c0(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140acce30<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140bbe940
template <class T> MS2Ptr<T> AScript::FUN_140bbe940(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140bbe880<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c12010
template <class T> MS2Ptr<T> AScript::FUN_140c12010(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140c11f50<T>(strName);
    return outChild;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140eb9cf0
template <class T> MS2Ptr<T> AScript::FUN_140eb9cf0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<T>::template Make<T>(v, m_nMovieId, 0);
    return 0;
}
#endif
#ifndef MS2_GMS2_SKIP_AScript__FUN_140c57d70
template <class T> MS2Ptr<T> AScript::FUN_140c57d70(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140accef0<T>(strName);
    return outChild;
}
#endif
#endif  // MS2_GMS2
