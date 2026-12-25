// STATUS: MATCH
// DOES: [Text] Builds a wide text by a format in a buffer of 60 characters.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl vswprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, va_list ap);

// FUNCTION: 00743ac0
int __cdecl w_vswprintf_s(wchar_t* buf, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    return vswprintf_s(buf, 0x3c, fmt, ap);
}
