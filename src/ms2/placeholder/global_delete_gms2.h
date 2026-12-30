#pragma once

#include <stddef.h>

// The function the compiler calls in a scalar deleting destructor for `::delete p` (flag 4) of a class that has its own
// operator delete. The runtime library's default for it is empty; a program that uses `::delete` on such a class gets the
// real global operator delete instead. The global client has the empty one. The deleting destructors that are written out
// by hand name it to do the same.
void __global_delete(void* p, size_t nSize) noexcept;
