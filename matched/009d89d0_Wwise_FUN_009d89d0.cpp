// STATUS: MATCH
// DOES: [Audio] Decodes stereo IMA ADPCM blocks (two channels, eight samples at a time) into interleaved 16 bit samples.
// NAME: Wwise::ImaAdpcm_DecodeStereo
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern const short g_stepTable_f65708[];
extern const short g_indexTable_f656e8[];

static __forceinline void DecodeNibble(int nib, int& pred, int& idx) {
    int step = g_stepTable_f65708[idx];
    int diff = ((((nib >> 1) & 1) * step) >> 1) + ((nib >> 2) & 1) * step + (((nib & 1) * step) >> 2) + (step >> 3);
    if (nib & 8) diff = -diff;
    int s = pred + diff;
    if ((short)s != s) s = (s < -32768) ? -32768 : 32767;
    pred = s;
    int ni = idx + g_indexTable_f656e8[nib];
    if (ni < 0) ni = 0;
    else if (ni >= 89) ni = 88;
    idx = ni;
}

// FUNCTION: 009d89d0
bool __cdecl Wwise_FUN_009d89d0(const unsigned char* src, unsigned int* dst, unsigned int numBlocks, unsigned int blockAlign, unsigned int samplesPerBlock) {
    unsigned int* out = dst;
    unsigned int count = numBlocks;
    while (count != 0) {
        const unsigned char* in = src;
        int pred1 = (short)*(const unsigned short*)in; in += 2;
        int idx1 = (unsigned char)*(const unsigned short*)in; in += 2;
        int pred2 = (short)*(const unsigned short*)in; in += 2;
        unsigned int n = samplesPerBlock - 1;
        int idx2 = (unsigned char)*(const unsigned short*)in; in += 2;
        *out++ = (unsigned short)pred1 | ((unsigned int)(unsigned short)pred2 << 16);
        while (n != 0) {
            unsigned int c1 = *(const unsigned int*)in; ((const unsigned int*&)in)++; unsigned int c2 = *(const unsigned int*)in; ((const unsigned int*&)in)++;
            unsigned int cnt = (n < 8) ? n : 8;
            for (unsigned int k = 0; k < cnt; k++) {
                DecodeNibble(c1 & 0xf, pred1, idx1);
                DecodeNibble(c2 & 0xf, pred2, idx2);
                *out++ = (unsigned short)pred1 | ((unsigned int)(unsigned short)pred2 << 16);
                c1 >>= 4;
                c2 >>= 4;
            }
            n -= cnt;
        }
        src += blockAlign;
        count--;
    }
    return true;
}
