// STATUS: MATCH (automatch: twin of 0059fa80)
// FUNCTION: 0059ec50
void FUN_0059ec50(unsigned* dst, unsigned* end, unsigned* src) {
    while (dst != end) {
        dst[0] = src[0];
        dst[1] = src[1];
        *(float*)&dst[2] = *(float*)&src[2];
        dst += 4;
    }
}
