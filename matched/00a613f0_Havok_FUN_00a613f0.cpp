// STATUS: MATCH (volatile store of the copy keeps its own slot; byte reads go through the param's address)
// FLAGS: /O2 /Gy
// DOES: [Core] Exchanges the two bytes of a 2-byte value.
// NAME: SwapEndian16_00a613f0
typedef unsigned short U16;
// FUNCTION: 00a613f0
U16 Swap16(U16 x) {
    U16 r;
    *(volatile U16*)&r = x;
    char* d = (char*)&r;
    const char* s = (const char*)&x;
    d[0] = s[1];
    d[1] = s[0];
    return r;
}
