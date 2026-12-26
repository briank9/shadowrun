// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that changes the low-pass filter (codes 0xe000 and 0xf000), or returns null.
// NAME: Wwise::ActionSetLowPass_Create

extern int g_poolId;
void* __cdecl operator new(unsigned int size, int poolId);

struct Base40 {
    unsigned char pad04[0x3c];
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
    Base40(int a1, int a2);
    int BaseInit();
};

struct Derived50 : Base40 {
    int f40;
    int f44;
    int f48;
    int f4c;

    __forceinline Derived50(int a1, int a2)
        : Base40(a1, a2), f40(0), f44(0), f48(0) {}

    __forceinline int Init() {
        f4c = 2;
        return BaseInit();
    }
};

// FUNCTION: 009c30e0
Derived50* __cdecl Factory_CreateObj50Checked(int a1, int a2) {
    Derived50* p = new (g_poolId) Derived50(a1, a2);
    if (p) {
        if (p->Init() != 1) {
            p->Release();
            return 0;
        }
        return p;
    }
    return 0;
}
