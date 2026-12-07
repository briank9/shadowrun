// STATUS: 2.7% copy loop: original keeps this in eax/edx, diff in esi, counter in edi; we save only esi (35 vs 37 bytes)
struct Words16 {
    void CopyFrom(int src);
};
// FUNCTION: 005d8d10
void Words16::CopyFrom(int src) {
    unsigned short* d = (unsigned short*)this;
    const unsigned short* s = (const unsigned short*)src;
    int n = 0x10;
    do {
        *d = *s;
        ++d;
        ++s;
        --n;
    } while (n != 0);
}
