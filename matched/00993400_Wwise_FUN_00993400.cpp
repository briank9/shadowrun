// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00993400
unsigned __cdecl Wwise_FUN_00993400(const unsigned short* s) {
    unsigned h = 0x1505;
    unsigned c = *s;
    if (c != 0) {
        do { h = h * 33 + c; s++; c = *s; } while (c != 0);
    }
    return h;
}
