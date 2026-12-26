// STATUS: MATCH (virtual __thiscall v2 instead of __stdcall function pointer)
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00a8dda0
struct Desc { unsigned p; unsigned n; int cnt; };
struct Obj {
    virtual int v0();
    virtual int v1();
    virtual int v2(int, int, unsigned, unsigned, unsigned);
    int Dispatch(int a1, int a2, Desc* d);
};
// FUNCTION: 00a8dda0
int Obj::Dispatch(int a1, int a2, Desc* d) {
    int c = d->cnt;
    if ((c & 0x80000000) == 0) {
        return v2(a1, a2, d->p, d->n * 12, (c & 0x3fffffff) * 12);
    }
    return c;
}
