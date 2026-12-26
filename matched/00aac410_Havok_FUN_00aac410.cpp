// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports an array of 20-byte entries to the memory statistics, but only when the array owns its memory.
// NAME: hkStatistics_AddArray20_00aac410
struct HdrAAC {
    int d0;
    int d4;
    int d8;
};
struct IfaceAAC {
    virtual void f0();
    virtual void f1();
    virtual void Call(int a, int b, int c, unsigned m, unsigned n);
    void Do(int a1, int a2, HdrAAC* h);
};

// FUNCTION: 00aac410
void IfaceAAC::Do(int a1, int a2, HdrAAC* h) {
    if (!(h->d8 & 0x80000000u)) {
        unsigned n = (h->d8 & 0x3fffffff) * 20;
        unsigned m = h->d4 * 20;
        Call(a1, a2, h->d0, m, n);
    }
}
