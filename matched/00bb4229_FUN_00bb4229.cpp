// STATUS: MATCH (automatch: twin of 00bb4243)
// FLAGS: /O1 /Gy
// DOES: [Core] Reads a 4-byte number with the highest byte first from the address in eax.
// NAME: Read_BigEndian32_00bb4229
// FUNCTION: 00bb4229
static unsigned FUN_00bb4229(const unsigned char* p) {
    return ((unsigned)p[0] << 24) | ((unsigned)p[1] << 16) | ((unsigned)p[2] << 8) | p[3];
}
unsigned Read_Be32_Caller(const unsigned char* p) {
    return FUN_00bb4229(p);
}
