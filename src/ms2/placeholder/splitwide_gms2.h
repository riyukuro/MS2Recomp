// The splitter of wide lists of the global client: every unit that uses it sees the body, so the compiler knows that the call keeps no
// address of the list.
#pragma once

static __forceinline CStringW CopyWide(const CStringW& str) { return str; }

inline __declspec(noinline) void FUN_14025a680(CStringW& src, ATL::CAtlArray<CStringW>& out, const wchar_t* pszSep)
{
    int iStart = 0;
    CStringW tok = src.Tokenize(pszSep, iStart);
    while (!tok.IsEmpty())
    {
        out.Add(CopyWide(tok));
        tok = src.Tokenize(pszSep, iStart);
    }
}
