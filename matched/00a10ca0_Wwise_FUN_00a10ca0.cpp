// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over the three settings of the silence source from a 12-byte block, under the lock; returns 0x1f for a wrong one.
// NAME: Wwise::SilenceParams_SetBlock_00a10ca0
struct Vec3i { int x, y, z; };
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    char pad_4[0x18];
    Vec3i val;
    int Set(const Vec3i* src, int n);
};

// FUNCTION: 00a10ca0
int Obj::Set(const Vec3i* src, int n) {
    if (src && n == 0xc) {
        v5();
        val = *src;
        v6();
        return 1;
    }
    return 31;
}
