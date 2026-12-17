// STATUS: MATCH (automatch: twin of 007704e0)
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl vswprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, va_list ap);

// FUNCTION: 006704e0
int __cdecl FUN_006704e0(wchar_t* buf, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    return vswprintf_s(buf, 0x40, fmt, ap);
}
