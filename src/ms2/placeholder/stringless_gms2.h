#pragma once
// The order of the std::string keys of a map: the global client calls it instead of comparing in place. Included behind the
// other headers and before the first use of such a map. A unit where the image compares in place defines MS2_GMS2_LESS_HERE.
#ifdef MS2_GMS2
#include <string>
#include <map>
template <int N> __forceinline constexpr bool gms2_StringLess(const std::string& left, const std::string& right) { return left < right; }
// the two forms side by side, for `called:N` of gms2/tools/libbody.py
struct gms2_LessHere { __forceinline bool operator()(const std::string& left, const std::string& right) const { return left < right; } };
struct gms2_LessCalled { __declspec(noinline) bool operator()(const std::string& left, const std::string& right) const { return left < right; } };
#ifndef MS2_GMS2_LESS_HERE
template <>
__declspec(noinline) constexpr bool std::less<std::string>::operator()(const std::string& left, const std::string& right) const
{
    return gms2_StringLess<0>(left, right);
}
#endif
#endif  // MS2_GMS2
