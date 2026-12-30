// utf8less_gms2.h - the comparison of utf8string keys as a function that is called. The global client does not expand it in the
// maps of these units. A specialization, because the general one is always expanded. Only for units of the GMS2 client, before
// the first map with such a key. The file name is invented.
#ifndef MS2_PLACEHOLDER_UTF8LESS_GMS2_H
#define MS2_PLACEHOLDER_UTF8LESS_GMS2_H

#include <efd/utf8string.h>

namespace std
{
template <> struct less<efd::utf8string>
{
    typedef efd::utf8string first_argument_type;
    typedef efd::utf8string second_argument_type;
    typedef bool result_type;
    __declspec(noinline) bool operator()(const efd::utf8string& left, const efd::utf8string& right) const { return left < right; }
};
}

// the two forms side by side, for `called:N` of gms2/tools/libbody.py (stringless_gms2.h has them for std::string: a unit
// includes one of the two headers)
struct gms2_LessHere
{
    __forceinline bool operator()(const efd::utf8string& left, const efd::utf8string& right) const
    {
        const char* pRight = right.c_str();
        const char* pLeft = left.c_str();
        return std::_Traits_compare<std::char_traits<char> >(pLeft, left.size(), pRight, right.size()) < 0;
    }
};
struct gms2_LessCalled { __declspec(noinline) bool operator()(const efd::utf8string& left, const efd::utf8string& right) const { return left < right; } };

#endif  // MS2_PLACEHOLDER_UTF8LESS_GMS2_H
