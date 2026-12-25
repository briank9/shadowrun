// STATUS: MATCH
// DOES: [Text] Writes a formatted text into a buffer of a given size with _vsnprintf_s.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(wchar_t*, size_t, size_t, const wchar_t*, va_list);

// FUNCTION: 00663640
int __cdecl w__vsnprintf_s(wchar_t* buf, size_t n, const wchar_t* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    return _vsnprintf_s(buf, n, n, fmt, ap);
}
