// STATUS: MATCH
// DOES: [Network] Copies the given number of bits to offset 0xc, notes the length at offset 8 and clears the flag at offset 4.
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned n);
struct BitBuf {
    char pad_0[4];
    char f4;
    char pad_5[3];
    int f8;
    void w_memmove(void* src, int bits);
};
// FUNCTION: 006705a0
void BitBuf::w_memmove(void* src, int bits) {
    f8 = bits;
    memmove((char*)this + 0xc, src, (unsigned)(bits + 7) >> 3);
    f4 = 0;
}
