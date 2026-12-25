// STATUS: MATCH (automatch: twin of 007704e0)
// DOES: [Text] Builds a text by a format in a buffer of 64 characters.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl vsprintf_s(char* buf, unsigned int n, const char* fmt, va_list ap);

// FUNCTION: 006704e0
int __cdecl FUN_006704e0(char* buf, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    return vsprintf_s(buf, 0x40, fmt, ap);
}
