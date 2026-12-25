// STATUS: MATCH
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
struct Q16 {
    __int64 lo;
    __int64 hi;
};

// FUNCTION: 008a4440
void CopyRangeQwords(Q16* dst, Q16* end, Q16* src) {
    while (dst != end) {
        *dst = *src;
        dst++;
    }
}
