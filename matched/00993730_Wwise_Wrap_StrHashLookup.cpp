// STATUS: 12.8%
// COMPILER: 1310
// FLAGS: /O2 /Gy
void __stdcall StrHash_Lookup(unsigned int hash, const unsigned short* str);
static __forceinline unsigned int CalcHash(const unsigned short* p) {
    unsigned int h = 0x1505;
    for (unsigned int c = *p; c != 0; c = *++p) {
        h = h * 0x21 + c;
    }
    return h;
}
// FUNCTION: 00993730
void __stdcall Wrap_StrHashLookup(const unsigned short* s) {
    StrHash_Lookup(CalcHash(s), s);
}
