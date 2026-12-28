// STATUS: MATCH
// DOES: [Core] Builds a wide text by a format in a given buffer.
// NAME: WideText_Format_00679580
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(wchar_t*, unsigned int, const wchar_t*, void*, va_list);
// FUNCTION: 00679580 ?w__vswprintf_c_l@@YAXPA_WIPB_WZZ
static __declspec(noinline) void w__vswprintf_c_l(wchar_t* buf, unsigned int count, const wchar_t* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    _vswprintf_c_l(buf, count, fmt, 0, ap);
    va_end(ap);
}
void caller(wchar_t* buf, unsigned int count, const wchar_t* fmt) { w__vswprintf_c_l(buf, count, fmt, 1); }
