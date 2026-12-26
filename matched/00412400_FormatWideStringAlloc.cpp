// STATUS: pending
// DOES: [Core] Builds a text by a format and stores it in a shared wide text of just the right length.
// NAME: SharedWString_Format
// FUNCTION: 00412400
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vscwprintf(const wchar_t* fmt, va_list args);
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t* buf, unsigned int sz, unsigned int cnt, const wchar_t* fmt, va_list args);
struct WStr {
    wchar_t* m_ptr;
    void alloc(unsigned int n);
};
void __cdecl FormatWideStringAlloc(WStr* s, const wchar_t* fmt, ...) {
    va_list va;
    va_start(va, fmt);
    int n = _vscwprintf(fmt, va) + 1;
    s->alloc(n);
    _vsnwprintf_s(s->m_ptr, n, n, fmt, va);
    va_end(va);
}
