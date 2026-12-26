// STATUS: MATCH
// DOES: [Physics] Calls Slots_ReleaseAllEntries (00b0d1b0) on the part at +0x0c of the second argument, clears the byte at +0x02 of the first argument and returns the address behind the part in the second argument, worked out from three of its bytes (rounded to 16); its address is used by Havok_RegisterDispatchTable and 2 more.
// Havok: returns base + round-up-to-16 of (2*(a+b+4c)+4+0x1b) from three bytes at base+0xc; zeroes out[2].
// FUNCTION: 00af4370
void __cdecl Havok_Stream_Helper(unsigned char* p, int a3, int a4);
unsigned char* Fn(unsigned char* out, unsigned char* base, int a3, int a4) {
    unsigned char* p = base + 0xc;
    Havok_Stream_Helper(p, a3, a4);
    unsigned s = p[1] + 4 * p[2] + p[0];
    unsigned t = 2 * (s + 2);
    out[2] = 0;
    return base + ((t + 0x1b) & ~0xf);
}
