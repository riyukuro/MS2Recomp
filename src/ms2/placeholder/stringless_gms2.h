#pragma once
// The order of the std::string keys of a map: the global client calls it instead of comparing in place. Included behind the
// other headers and before the first use of such a map. A unit where the image compares in place defines MS2_GMS2_LESS_HERE.
#ifdef MS2_GMS2
#include <string>
#include <map>
template <int N> __forceinline constexpr bool gms2_StringLess(const std::string& left, const std::string& right) { return left < right; }
// the two forms side by side, for `called:N` of gms2/tools/libbody.py
#ifndef MS2_GMS2_LESS_BY_ORDER
struct gms2_LessHere
{
    __forceinline bool operator()(const std::string& left, const std::string& right) const
    {
        const char* pRight = right.data();
        const char* pLeft = left.data();
        const bool bLess = std::_Traits_compare<std::char_traits<char>>(pLeft, left.size(), pRight, right.size()) < 0;
        return bLess;
    }
};
#else
// A unit where the image keeps the order of the two strings as a call of its own.
__forceinline int gms2_StringOrder(const std::string& left, const std::string& right)
{
    const char* pRight = right.c_str();
    const char* pLeft = left.c_str();
    return std::_Traits_compare<std::char_traits<char> >(pLeft, left.size(), pRight, right.size());
}
struct gms2_LessHere
{
    __forceinline bool operator()(const std::string& left, const std::string& right) const
    {
        bool bBelow = gms2_StringOrder(left, right) < 0;
        return bBelow;
    }
};
#endif
struct gms2_LessCalled { __declspec(noinline) bool operator()(const std::string& left, const std::string& right) const { return gms2_LessHere()(left, right); } };
#ifndef MS2_GMS2_LESS_HERE
template <>
__declspec(noinline) constexpr bool std::less<std::string>::operator()(const std::string& left, const std::string& right) const
{
    return gms2_StringLess<0>(left, right);
}
#endif
#endif  // MS2_GMS2
