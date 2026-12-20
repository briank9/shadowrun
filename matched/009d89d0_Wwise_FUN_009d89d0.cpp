// FUNCTION: 009d89d0
// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern const short g_stepTable_f65708[];
static __forceinline short DecodeNibble(unsigned int nib, int& pred, int& idx) {
    int step = g_stepTable_f65708[idx];
    int diff = step >> 3;
    if (nib & 4) diff += step;
    if (nib & 2) diff += step >> 1;
    if (nib & 1) diff += step >> 2;
    if (nib & 8) diff = -diff;
    int s = pred + diff;
    if (s > 32767) s = 32767;
    else if (s < -32768) s = -32768;
    pred = s;
    return (short)s;
}
void __cdecl Wwise_FUN_009d89d0(const unsigned char* src, short* dst, unsigned int numBlocks, int stride) {
    if (numBlocks == 0) return;
    int rem = stride - 1;
    const unsigned char* p = src + 6;
    for (unsigned int blk = 0; blk < numBlocks; ++blk) {
        int pred = *(const short*)(p - 6);
        int pred2 = *(const short*)(p - 2);
        int idx = p[-4];
        int idx2 = p[0];
        *dst++ = (short)pred;
        *dst++ = (short)pred2;
        int n = rem;
        while (n > 0) {
            unsigned int code1 = *(const unsigned int*)p;
            unsigned int code2 = *(const unsigned int*)(p + 4);
            p += 8;
            int cnt = (n >= 8) ? 8 : n;
            for (int k = 0; k < cnt; ++k) {
                *dst++ = DecodeNibble(code1 & 0xf, pred, idx);
                code1 >>= 4;
                *dst++ = DecodeNibble(code2 & 0xf, pred2, idx2);
                code2 >>= 4;
            }
            n -= cnt;
        }
    }
}
