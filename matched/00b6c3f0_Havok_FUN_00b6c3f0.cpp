// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports an array with 192-byte entries to the memory statistics, but only when it owns its memory.
// NAME: hkStatistics_AddWheelArray_00b6c3f0
struct Desc { unsigned p; unsigned n; int cnt; };
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual int v2(int, int, unsigned, unsigned, unsigned);
    int Dispatch(int a1, int a2, Desc* d);
};
// FUNCTION: 00b6c3f0
int Obj::Dispatch(int a1, int a2, Desc* d) {
    int c = d->cnt;
    if (!((unsigned)c & 0x80000000)) {
        unsigned m = (unsigned)c & 0x3fffffff;
        return v2(a1, a2, d->p, d->n * 192, m * 192);
    }
    return c;
}
