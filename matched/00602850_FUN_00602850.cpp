// STATUS: 66.7% the tail `h - 1 - (mask>>1)` is folded by cl into sub/sub (original: or ecx,-1; sub ecx,edx; add eax,ecx)
// FUNCTION: 00602850
struct Tbl {
    char pad_0[0x20];
    unsigned mask;
    unsigned limit;
    int Index(const unsigned* p) const;
};
int Tbl::Index(const unsigned* p) const {
    unsigned h = (*p ^ 0xdeadbeef) & mask;
    if (limit > h) return h;
    int k = -1;
    k -= mask >> 1;
    return h + k;
}
