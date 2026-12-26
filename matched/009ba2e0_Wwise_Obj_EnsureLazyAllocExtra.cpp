// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a sound object has its record for the values of sound states; returns whether there is one.
// NAME: Wwise::Node_GetOrCreateStateValues

extern int g_poolId;
void* __cdecl operator new(unsigned int size, int poolId);

struct ExtraBase {
    int f0, f1, f2, f3, f4, f5, f6, f7;
    __forceinline ExtraBase() : f0(0), f1(0), f2(0), f3(0), f4(0), f5(0), f6(0), f7(0) {}
};

struct Extra : ExtraBase {
    virtual void v0() {}
    __forceinline Extra() {}
};

struct Obj {
    unsigned char pad00[0x20];
    Extra* m_pExtra;

    bool Obj_EnsureLazyAllocExtra();
};

// FUNCTION: 009ba2e0
bool Obj::Obj_EnsureLazyAllocExtra() {
    if (m_pExtra == 0) {
        m_pExtra = new (g_poolId) Extra();
    }
    return m_pExtra != 0;
}
