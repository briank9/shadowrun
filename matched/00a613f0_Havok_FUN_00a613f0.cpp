// STATUS: 8.3% word byte-swap via stack union (compiler optimizes to ror/shift)
// FLAGS: /O2 /Gy
// FUNCTION: 00a613f0
unsigned short Swap16(unsigned short x) {
    union {
        unsigned short s;
        unsigned char b[2];
    } u;
    u.s = x;
    unsigned char t = u.b[0];
    u.b[0] = u.b[1];
    u.b[1] = t;
    return u.s;
}
