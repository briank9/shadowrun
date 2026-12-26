// STATUS: MATCH (from twin 00a628a0)
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00a65270
struct Rec { int f0; int f4; int f8; };

struct Pool {
    virtual void s0();
    virtual void s1();
    virtual void Do(int a1, int a2, int f0, int y, int x);
    void Run(int a1, int a2, Rec* r);
};

// FUNCTION: 00a65270
void Pool::Run(int a1, int a2, Rec* r) {
    if (r->f8 & 0x80000000) return;
    Do(a1, a2, r->f0, r->f4 * 0x70, (r->f8 & 0x3fffffff) * 0x70);
}
