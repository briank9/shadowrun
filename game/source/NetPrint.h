// Texts with a limit.
#pragma once

#include <stdarg.h>
#include <stdio.h>

namespace Netlib
{
// Cuts off what does not fit.
inline int PrintInto(char* text, unsigned size, const char* format, va_list arguments)
{
    return _vsnprintf_s(text, size, size, format, arguments);
}
}
