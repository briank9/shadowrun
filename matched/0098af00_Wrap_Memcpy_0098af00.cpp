// STATUS: 7.9% rep movsd/movsb (count from n>>2, then n&3 with advanced pointers) not reproduced by the loops
// FUNCTION: 0098af00
void Wrap_Memcpy_0098af00(unsigned* dst, const unsigned* src, unsigned n) {
    unsigned c = n >> 2;
    while (c != 0) {
        *dst = *src;
        src = src + 1;
        dst = dst + 1;
        c = c - 1;
    }
    unsigned* d = dst;
    const unsigned char* s = (const unsigned char*)src;
    unsigned t = n & 3;
    while (t != 0) {
        *(unsigned char*)d = *s;
        s = s + 1;
        d = (unsigned*)((char*)d + 1);
        t = t - 1;
    }
}
