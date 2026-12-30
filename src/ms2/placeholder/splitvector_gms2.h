// The split of a separated list into a std::vector: the global client has it as a template which every unit makes for itself, the call or
// the expansion is the compiler's choice. KMS has one function instead (0x140275080).
#pragma once

#include <vector>

// The string form of the list conversions: a copy of the token.
inline CString VectorSplitToken(const CString& str) { return str; }

inline void VectorSplit(CString& str, std::vector<CString>* pOut, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        pOut->push_back(VectorSplitToken(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
