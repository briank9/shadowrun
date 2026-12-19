// STATUS: 25.8% (LTCG edx arg _vswprintf_c_l)
// FUNCTION: 006eea50
#include <stdarg.h>
#include <wchar.h>
int __cdecl w__vswprintf_c_l(wchar_t* buf, size_t count, const wchar_t* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    return _vswprintf_c_l(buf, count, fmt, 0, ap);
}
