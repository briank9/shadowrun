// STATUS: MATCH
// DOES: [Core] Builds a wide text by a format in a buffer of 260 characters.
// NAME: WideText_FormatPath_00711f00
// FUNCTION: 00711f00
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t* dst, unsigned int dstSz, unsigned int count, const wchar_t* fmt, va_list ap);
int __cdecl WrapPrintf(wchar_t* dst, unsigned int count, const wchar_t* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int r = _vsnwprintf_s(dst, 0x104, count, fmt, ap);
    va_end(ap);
    return r;
}
