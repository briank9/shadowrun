// STATUS: 12.9% not expressible in C: VS2005 CRT helper with a register ABI (value in edx:eax, count in cl, no stack args); the original is hand-written CRT asm
// FUNCTION: 00989960
unsigned __int64 __aullshr(unsigned __int64 v, unsigned char n) {
    return v >> (n & 63);
}
