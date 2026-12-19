// STATUS: 24.2% improved from 18.2% (+6.0%) using standard va_start/va_end twice; exact 66/66 bytes, remaining diff is fmt kept in edi vs reloaded from stack
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl Vcount(const char* fmt, va_list ap);
extern "C" __declspec(dllimport) int __cdecl Vformat(char* buf, unsigned size, unsigned cnt, const char* fmt, va_list ap);
struct Str {
    unsigned short pad;
    unsigned short len;
    char* buf;
    void Reserve(unsigned short n);
};
// FUNCTION: 0065ed60
void __cdecl Str_FormatAppend(Str* s, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    unsigned short n = (unsigned short)Vcount(fmt, ap);
    s->Reserve(n);
    va_start(ap, fmt);
    Vformat(s->buf, s->len, s->len, fmt, ap);
    va_end(ap);
}
