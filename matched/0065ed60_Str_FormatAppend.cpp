// STATUS: 18.2% semantics right (Str* s, fmt, ...; ap=(char*)&s+8 / +4); orig loads fmt into eax then edi copy, buf last
typedef char* va_list_t;
extern "C" __declspec(dllimport) int __cdecl Vcount(const char* fmt, va_list_t ap);
extern "C" __declspec(dllimport) int __cdecl Vformat(char* buf, unsigned size, unsigned cnt, const char* fmt, va_list_t ap);
struct Str {
    unsigned short pad;
    unsigned short len;
    char* buf;
    void Reserve(unsigned short n);
};
// FUNCTION: 0065ed60
void __cdecl Str_FormatAppend(Str* s, const char* fmt, ...) {
    const char* f2 = fmt;
    unsigned short n = Vcount(fmt, (va_list_t)&s + 8);
    Str* t = s;
    t->Reserve(n);
    Vformat(t->buf, t->len, t->len, f2, (va_list_t)&s + 4);
}




