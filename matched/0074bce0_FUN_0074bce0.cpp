// STATUS: MATCH (automatch: twin of 0074c210)
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
struct Q16 {
    __int64 lo;
    __int64 hi;
};

// FUNCTION: 0074bce0
void FUN_0074bce0(Q16* dst, Q16* end, Q16* src) {
    while (dst != end) {
        *dst = *src;
        dst++;
    }
}
