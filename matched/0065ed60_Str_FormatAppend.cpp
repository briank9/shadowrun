// STATUS: 31.8% (from twin 00412400)
// FUNCTION: 0065ed60
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vscwprintf(const wchar_t* fmt, va_list args);
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t* buf, unsigned int sz, unsigned int cnt, const wchar_t* fmt, va_list args);
struct WStr {
    wchar_t* m_ptr;
    void alloc(unsigned int n);
};
void __cdecl Str_FormatAppend(WStr* s, const wchar_t* fmt, ...) {
    va_list va;
    va_start(va, fmt);
    int n = _vscwprintf(fmt, va) + 1;
    s->alloc(n);
    _vsnwprintf_s(s->m_ptr, n, n, fmt, va);
    va_end(va);
}
