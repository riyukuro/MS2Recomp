// ms2_gms2_layout.h - offset check of a private member for classes read from the GMS2 image. NOT an original header.
// The class needs MS2_LAYOUT_FRIEND in its body (ms2layout.h). Use it outside of any namespace.
#pragma once
#include "ms2/ms2layout.h"

#define MS2_GMS2_CHECK_PRIVATE(T, member, off)                                                              \
    template <> struct MS2LayoutCheck<T, __LINE__> {                                                       \
        static_assert(offsetof(T, member) == (off), "offsetof(" #T ", " #member ") != " #off);             \
    }
