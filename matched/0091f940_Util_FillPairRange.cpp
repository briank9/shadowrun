// STATUS: MATCH
struct Q16 {
    __int64 lo;
    __int64 hi;
};

// FUNCTION: 0091f940
void CopyRangeQwords(Q16* dst, Q16* end, Q16* src) {
    while (dst != end) {
        *dst = *src;
        dst++;
    }
}
