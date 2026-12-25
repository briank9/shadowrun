// STATUS: MATCH
// DOES: [Text] Writes a formatted text (printf style) into a counted text, which gets the needed length.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vscprintf(const char*, va_list);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(char*, unsigned, unsigned, const char*, va_list);
struct Str {
    char* s;
    void Alloc(int n);
};
// FUNCTION: 004123b0
void String_FormatVarArgs(Str* str, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = _vscprintf(fmt, ap) + 1;
    str->Alloc(n);
    _vsnprintf_s(str->s, n, n, fmt, ap);
}


