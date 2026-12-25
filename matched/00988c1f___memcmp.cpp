// STATUS: MATCH
// DOES: [Core] Compares two blocks of memory byte by byte and returns the difference of the first bytes that differ, or zero.
// register-arg static __stdcall: a in eax, b in ecx, n on stack (ret 4); same-file noinline + caller
// FLAGS: /O1 /Gy
// FUNCTION: 00988c1f ?__memcmp@@YGHPBE0I@Z
static __declspec(noinline) int __stdcall __memcmp(const unsigned char* a, const unsigned char* b, unsigned n)
{
    if (!n) return 0;
    while (--n) { if (*a != *b) break; a++; b++; }
    return *a - *b;
}
int caller1(const unsigned char* a, const unsigned char* b, unsigned n, const unsigned char* c, const unsigned char* d, unsigned m)
{
    return __memcmp(a, b, n) + __memcmp(c, d, m);
}
