// STATUS: 12.9% not expressible in C: VS2005 CRT helper with a register ABI (value in edx:eax, count in cl, no stack args); the original is hand-written CRT asm
// DOES: [CRT] C runtime helper: shifts a 64 bit number to the left.
// FUNCTION: 00989860
unsigned __int64 __allshl(unsigned __int64 v, unsigned char n) {
    return v << (n & 63);
}
