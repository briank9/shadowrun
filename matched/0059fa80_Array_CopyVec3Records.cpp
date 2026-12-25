// STATUS: MATCH
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
// FUNCTION: 0059fa80
void Array_CopyVec3Records(unsigned* dst, unsigned* end, unsigned* src) {
    while (dst != end) {
        dst[0] = src[0];
        dst[1] = src[1];
        *(float*)&dst[2] = *(float*)&src[2];
        dst += 4;
    }
}
