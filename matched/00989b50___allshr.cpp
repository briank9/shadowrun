// STATUS: 0% CRT int64 arithmetic-shift helper: its ABI (value in edx:eax, count in cl, no stack args) cannot be written as a plain C prototype
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00989b50
static __int64 __allshr_body(__int64 a, unsigned int n) {
    if (n >= 64) return (a < 0) ? -1 : 0;
    if (n < 32) return a >> n;
    return (__int64)((a >> 32) >> (n & 31));
}

__int64 __allshr_wrap(__int64 a, unsigned int n) {
    return __allshr_body(a, n);
}
