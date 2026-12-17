// STATUS: MATCH (automatch: twin of 0074c210)
struct Q16 {
    __int64 lo;
    __int64 hi;
};

// FUNCTION: 0091f100
void FUN_0091f100(Q16* dst, Q16* end, Q16* src) {
    while (dst != end) {
        *dst = *src;
        dst++;
    }
}
