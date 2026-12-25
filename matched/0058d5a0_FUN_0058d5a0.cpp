// STATUS: MATCH (automatch: twin of 0058deb0)
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
// FUNCTION: 0058d5a0
void FUN_0058d5a0(unsigned* dst, unsigned* end, unsigned* src) {
    while (dst != end) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst += 4;
    }
}
