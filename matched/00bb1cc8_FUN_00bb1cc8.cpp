// STATUS: MATCH (automatch: twin of 00bb4243)
// FLAGS: /O1 /Gy
// DOES: [Font] Reads a 4-byte number with the highest byte first from the address in eax.
// NAME: Read_BigEndian32_00bb1cc8
// FUNCTION: 00bb1cc8
static unsigned FUN_00bb1cc8(const unsigned char* p) {
    return ((unsigned)p[0] << 24) | ((unsigned)p[1] << 16) | ((unsigned)p[2] << 8) | p[3];
}
unsigned Read_Be32_Caller(const unsigned char* p) {
    return FUN_00bb1cc8(p);
}
