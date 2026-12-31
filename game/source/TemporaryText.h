// A text that only lives for one call. The class is ours: the exe has the code of the destructor itself where it is used.
#pragma once

#include "SharedString.h"

struct TemporaryText : SharedString
{
    __forceinline TemporaryText(const char* text) : SharedString(text) {}
    __forceinline ~TemporaryText() {}
};
