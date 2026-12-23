// The image calls CSimpleStringT::operator PCXSTR, GetLength and IsEmpty through the import table. This compiler
// inlines a dllimport member declared throw(), and keeps the call when it is declared noexcept (with /std:c++14; under
// /std:c++17 both keep the call, but then std::map::find comes out in another shape than in the image). So the
// string headers are read with throw() spelled noexcept here; the rest of the unit sees the plain keyword.
#pragma once
#include <new.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <mbstring.h>
#include <time.h>
#include <limits.h>
#include <malloc.h>
#include <intrin.h>
#define _ALLOW_KEYWORD_MACROS
#define throw() noexcept
#include <afx.h>
#undef throw
#undef _ALLOW_KEYWORD_MACROS
