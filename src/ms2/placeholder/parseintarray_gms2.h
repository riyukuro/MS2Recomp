// ParseIntArray (chapterbooktable.cpp) as an inline function, for the places
// where the global client expands it: splits a text and adds every number.
#pragma once
#include <atlcoll.h>

__forceinline void ParseIntArrayHere(CStringW& str, ATL::CAtlArray<int>& rOut, const wchar_t* pszTokens)
{
    int nPos = 0;
    CStringW strToken = str.Tokenize(pszTokens, nPos);
    while (!strToken.IsEmpty())
    {
        rOut.Add(_wtoi(strToken));
        strToken = str.Tokenize(pszTokens, nPos);
    }
}

// The same as a function the caller calls. The global client has it in every
// unit that uses it, so the compiler knows that the call keeps no reference
// to the list and holds its pointer and count in registers afterwards.
__declspec(noinline) inline void ParseIntArrayCalled(CStringW& str, ATL::CAtlArray<int>& rOut, const wchar_t* pszTokens)
{
    ParseIntArrayHere(str, rOut, pszTokens);
}
