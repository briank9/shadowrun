// STATUS: 5.3% 2D loop pitch/callback diff
// FLAGS: /O2 /Gy

// FUNCTION: 00bcfbd0
void __cdecl Convert2D(unsigned char* dst, const unsigned char* src, int rows,
                       int dstPitch, int srcPitch, int cols, int comps,
                       float (__cdecl *conv)(unsigned int)) {
    int total = cols * comps;
    for (int r = 0; r < rows; ++r) {
        float* d = (float*)dst;
        const unsigned char* s = src;
        for (int c = 0; c < total; ++c) {
            *d++ = conv(*s++);
        }
        dst += dstPitch;
        src += srcPitch;
    }
}
