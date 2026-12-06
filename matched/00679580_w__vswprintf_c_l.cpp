// STATUS: 7.1% count is passed in edx (register) but the compiler also puts fmt in ecx; the original loads fmt from the stack. Tried all 24 parameter orders with the static-function trick; none matched.
extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(wchar_t*, unsigned int, const wchar_t*, void*, char*);
// FUNCTION: 00679580 ?w__vswprintf_c_l@@YAXPA_WPB_WDI@Z
static __declspec(noinline) void w__vswprintf_c_l(wchar_t* buf, const wchar_t* fmt, char arg, unsigned int count) {
    _vswprintf_c_l(buf, count, fmt, 0, &arg);
}
void caller(wchar_t* buf, const wchar_t* fmt, char arg, unsigned int count) { w__vswprintf_c_l(buf, fmt, arg, count); }
