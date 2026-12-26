// STATUS: MATCH
// DOES: [Physics] Reports an array with 2-byte entries to the memory statistics, but only when it owns its memory.
// NAME: hkStatistics_AddArrayOfShorts_00b26290
struct Unl6894_C3 {
    int x;
    int y;
    int flags;
};
struct Unl6894_DV {
    virtual void v0();
    virtual void v1();
    virtual void v2(void* a, void* b, int c, int d, int e);
    void Fn(void* a, void* b, const Unl6894_C3* c);
};

// FUNCTION: 00b26290
void Unl6894_DV::Fn(void* a, void* b, const Unl6894_C3* c) {
    int f = c->flags;
    if (!(f & 0x80000000)) {
        f &= 0x3fffffff;
        this->v2(a, b, c->x, c->y * 2, f * 2);
    }
}
