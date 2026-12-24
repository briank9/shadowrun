// STATUS: MATCH
// DOES: [Data] Writes eight 32-bit numbers as one line of hexadecimal text.
// FLAGS: /O2 /Gy
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(wchar_t*, unsigned int, const wchar_t*, void*, va_list);
static __declspec(noinline) void Format(wchar_t* buf, unsigned int count, const wchar_t* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    _vswprintf_c_l(buf, count, fmt, 0, ap);
    va_end(ap);
}
struct Key { unsigned v[8]; void ToString(wchar_t* out) const; };
// FUNCTION: 0069b720
void Key::ToString(wchar_t* out) const
{
    Format(out, 64, L"%08x%08x%08x%08x%08x%08x%08x%08x", v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7]);
}
