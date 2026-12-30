// Splitters of separated lists, for the units of the global client which only declare them. The compiler sees the bodies, so it knows that
// a call keeps no address of the list; the templates are the ones of xmlattr.h, which such a unit does not include.
#pragma once

// Most units call the split; a unit which has it expanded sets the skip macro, as for xmlattr.h.
#ifndef MS2_GMS2_SKIP_XmlSplitImplCall
#define MS2_SPLITLIST_CALL __declspec(noinline)
#else
#define MS2_SPLITLIST_CALL
#endif

template <class T> T XmlConvert(const CString& str) { return (T)atoi(str); }
template <> inline float XmlConvert<float>(const CString& str) { return (float)atof(str); }

template <class T> MS2_SPLITLIST_CALL void XmlSplitImpl(const CString& str, ATL::CAtlArray<T>& arr, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(XmlConvert<T>(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
template <class C> void XmlSplit(const CString& str, C& out, const char* pszDelim) { XmlSplitImpl(str, out, pszDelim); }
