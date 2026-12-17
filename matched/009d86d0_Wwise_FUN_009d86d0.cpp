// STATUS: 50.0% partial (COMPILER 1310; was 31.0% with VS2005)
// COMPILER: 1310
struct Msg {
    unsigned short t0;   // +0
    unsigned short a2;   // +2
    char pad4[8];        // +4
    unsigned short c;    // +0xc
    unsigned short e;    // +0xe
    unsigned short f10;  // +0x10
    unsigned short f12;  // +0x12
};
unsigned short __cdecl Lookup(unsigned short a, unsigned short b);
// FUNCTION: 009d86d0
bool __cdecl Check(Msg* m) {
    if (m->t0 != 0x69) goto bail;
    if (m->f10 != 2) goto bail;
    int ax = m->a2;
    if (ax < 1) goto bail;
    if (ax > 2) goto bail;
    if (m->e != 4) goto bail;
    {
        unsigned short r = Lookup(ax, m->f12);
        return r == m->c;
    }
bail:
    return false;
}
