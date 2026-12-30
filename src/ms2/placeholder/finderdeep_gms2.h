// finderdeep_gms2.h - the deep child search of ASDisplayObjectContainer. Every lookup is a template of the original header, so
// each window that uses one had its body in sight. A unit adds the search it needs to its view of the finder class.
#pragma once
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asdisplayobject.h"

template <class T> inline MS2Ptr<T> MakeFinderChild(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> sp(new T(v, nMovieId));
    return sp;
}

// getChildByName on the root, else the same search in each child
#define MS2_GMS2_FINDER_DEEP(NAME, T) MS2_GMS2_FINDER_DEEP_AS(NAME, NAME, T)
// the same as a member template: template <class T> MS2_GMS2_FINDER_DEEP_AS(Find, Find<T>, T)
#define MS2_GMS2_FINDER_DEEP_AS(NAME, SELF, T)                                                                      \
    __declspec(noinline) MS2Ptr<T> NAME(const Scaleform::GFx::Value& root, const CString& strName)                  \
    {                                                                                                              \
        MS2Ptr<ASDisplayObjectContainer> spObj = MakeFinderChild<ASDisplayObjectContainer>(m_nMovieId, root);       \
        if (!spObj->HasMember("getChildByName"))                                                                    \
            return MS2Ptr<T>(0);                                                                                   \
        Scaleform::GFx::Value child = spObj->GetChildByName(strName);                                               \
        if (child.IsObject())                                                                                      \
            return MakeFinderChild<T>(m_nMovieId, child);                                                          \
        if (!spObj->HasMember("numChildren"))                                                                       \
            return MS2Ptr<T>(0);                                                                                   \
        int nCount = spObj->GetNumChildren();                                                                       \
        for (int i = 0; i < nCount; i++)                                                                           \
        {                                                                                                          \
            Scaleform::GFx::Value sub = spObj->GetChildAt(i);                                                       \
            if (!sub.IsObject())                                                                                   \
                continue;                                                                                          \
            MS2Ptr<T> spFound = SELF(sub, strName);                                                                \
            if (spFound.get() != 0)                                                                                \
                return spFound;                                                                                    \
        }                                                                                                          \
        return MS2Ptr<T>(0);                                                                                       \
    }
