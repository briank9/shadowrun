// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a peak limiter effect in new memory.
// NAME: Wwise::PeakLimiter_Create
inline void* operator new(unsigned int, void* p) { return p; }
struct Alloc {
    virtual void* AllocMem(unsigned int sz) = 0;
};
struct Obj {
    virtual void v0();
    int f4;
    int f8;
    char pad1[0x1c];
    int f28;
    char pad2[0x8];
    int f34;
    int f38;
    char pad3[0x14];
    Obj() : f4(0), f8(0), f28(0), f34(0), f38(0) {}
};
// FUNCTION: 00a124e0
Obj* Wwise_FUN_00a124e0(Alloc* a) {
    void* p = a->AllocMem(0x50);
    if (p)
        return new (p) Obj();
    return 0;
}
