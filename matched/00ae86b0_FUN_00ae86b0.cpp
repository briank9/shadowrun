// STATUS: MATCH
// DOES: [Physics] Reads a 3-byte number, highest byte first.
// NAME: Mopp_Read24Bits_00ae86b0
// FUNCTION: 00ae86b0
unsigned __cdecl FUN_00ae86b0(const unsigned char* p) {
    unsigned r = p[0];
    r <<= 8; r += p[1]; r <<= 8; r += p[2];
    return r;
}
