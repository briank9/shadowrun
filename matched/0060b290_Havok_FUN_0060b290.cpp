// STATUS: MATCH
// DOES: [Physics] Takes a piece of the thread memory of the physics engine, rounded up to 16 bytes; calls virtual function 5 when the present block is too small.
// Havok 16-byte aligned bump allocator: returns the old cursor, or defers to the virtual slow path.
struct BumpAlloc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void* Slow(unsigned n);
    char pad0[0x1c];
    unsigned cur;
    char pad1[8];
    unsigned end;
    void* Take(unsigned n);
};

// FUNCTION: 0060b290
void* BumpAlloc::Take(unsigned n)
{
    unsigned sz = (n + 0x10) & ~0xfu;
    unsigned nw = cur + sz;
    if (nw <= end) {
        unsigned old = cur;
        cur = nw;
        return (void*)old;
    }
    return Slow(sz);
}
