// STATUS: MATCH
// DOES: [Data] Writes formatted text into a string, after making the string long enough.
// FLAGS: /O2 /Gy /MD
#include <stdarg.h>
#include <stdio.h>
struct Str { unsigned short len, cap; char* data; void SetLength(unsigned short n); void Format(const char* fmt, va_list args); };
// FUNCTION: 0065eba0
void Str::Format(const char* fmt, va_list args)
{
    unsigned short n = (unsigned short)_vscprintf(fmt, args);
    SetLength(n);
    _vsnprintf_s(data, cap, cap, fmt, args);
}
