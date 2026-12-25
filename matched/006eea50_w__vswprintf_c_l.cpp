// STATUS: MATCH twin of 00679580
// DOES: [Text] Writes a formatted wide text into a buffer, with the language settings of the C library as they are.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(wchar_t*, unsigned int, const wchar_t*, void*, va_list);
// FUNCTION: 006eea50 ?w__vswprintf_c_l@@YAXPA_WIPB_WZZ
static __declspec(noinline) void w__vswprintf_c_l(wchar_t* buf, unsigned int count, const wchar_t* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    _vswprintf_c_l(buf, count, fmt, 0, ap);
    va_end(ap);
}
void caller(wchar_t* buf, unsigned int count, const wchar_t* fmt) { w__vswprintf_c_l(buf, count, fmt, 1); }
