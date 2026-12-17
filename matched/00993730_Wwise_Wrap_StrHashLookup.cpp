// STATUS: 11.1% reg/movzx order differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
void __stdcall StrHash_Lookup(unsigned int hash, const unsigned short* str);
// FUNCTION: 00993730
void __stdcall Wrap_StrHashLookup(const unsigned short* s) {
    unsigned int h = 0x1505;
    const unsigned short* p = s;
    while (*p != 0) {
        h = h * 0x21 + *p;
        ++p;
    }
    StrHash_Lookup(h, s);
}
