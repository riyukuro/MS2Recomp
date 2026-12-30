// erase(key) of the ordered containers in the global client: it walks over the matches and counts them before it takes them out. The
// library's own erase(key) does the same, but the compiler drops its count loop when nobody reads the result.
#pragma once

template <class C> __forceinline int EraseKey(C& c, const typename C::key_type& key)
{
    auto range = c.equal_range(key);
    int nCount = 0;
    for (auto it = range.first; it != range.second; ++it)
        ++nCount;
    c.erase(range.first, range.second);
    return nCount;
}
