// STATUS: MATCH
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
// FUNCTION: 0058deb0
void Copy_Dword3Range(unsigned* dst, unsigned* end, unsigned* src) {
    while (dst != end) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst += 4;
    }
}
