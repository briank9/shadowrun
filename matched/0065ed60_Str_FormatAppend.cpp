// STATUS: MATCH
// DOES: [Data] Formats a string into a string object: measures it, allocates the buffer, then prints.
// FLAGS: /O2 /Gy /MD
#include <stdarg.h>
#include <stdio.h>
struct Str { unsigned short len, cap; char* data; void SetLength(unsigned short n); __forceinline void FormatV(const char* fmt, va_list args); };
void Str::FormatV(const char* fmt, va_list args) {
    unsigned short n = (unsigned short)_vscprintf(fmt, args);
    SetLength(n);
    _vsnprintf_s(data, cap, cap, fmt, args);
}
// FUNCTION: 0065ed60
void __cdecl Str_Format(Str* s, const char* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    s->FormatV(fmt, args);
}
