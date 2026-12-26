// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports an array with 48-byte entries to the memory statistics, but only when it owns its memory.
// NAME: hkStatistics_AddArray48_00b5db20
struct HdrB5d {
    int d0;
    int d4;
    int d8;
};
struct IfaceB5d {
    virtual void f0();
    virtual void f1();
    virtual void Call(int a, int b, int c, unsigned m, unsigned n);
    void Do(int a1, int a2, HdrB5d* h);
};

// FUNCTION: 00b5db20
void IfaceB5d::Do(int a1, int a2, HdrB5d* h) {
    if (!(h->d8 & 0x80000000u)) {
        unsigned n = (h->d8 & 0x3fffffff) * 48;
        unsigned m = h->d4 * 48;
        Call(a1, a2, h->d0, m, n);
    }
}
