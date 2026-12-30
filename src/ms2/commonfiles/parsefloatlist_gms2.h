// ParseFloatList of the global client: every unit that uses it sees the body, so the compiler knows that the call keeps no address of the list.
#pragma once

inline __declspec(noinline) void ParseFloatList(const CStringW& strText, ATL::CAtlArray<float>& arrOut, const wchar_t* pszDelim)
{
    int nStart = 0;
    CStringW strToken = strText.Tokenize(pszDelim, nStart);
    while (!strToken.IsEmpty())
    {
        arrOut.Add((float)_wtof((const wchar_t*)strToken));
        strToken = strText.Tokenize(pszDelim, nStart);
    }
}
