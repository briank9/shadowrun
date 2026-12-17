// STATUS: MATCH (static noinline callee + in-file caller gives the eax convention)
struct Lut {
    int base;                                          // +0x0
    int* tbl;                                          // +0x4
    int idx;                                           // +0x8
};
static __declspec(noinline) int LutValue(Lut* p) {
    return p->tbl[p->idx - 1] + p->base - 0x80;
}
int LutCaller(Lut* q) { return LutValue(q); }

// FUNCTION: 00b17560
