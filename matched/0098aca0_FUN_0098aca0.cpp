// STATUS: MATCH
// DOES: [Core] Turns a 16-bit error number into a COM error number: adds 0x80040200, or returns 0x8004ffff from 0xfe00 on.
// FUNCTION: 0098aca0
int FUN_0098aca0(unsigned short x) {
    if (x >= 0xfe00) return (int)0x8004ffffu;
    return (int)x - 0x7ffbfe00;
}
