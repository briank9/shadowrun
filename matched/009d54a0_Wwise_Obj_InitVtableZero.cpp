// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d54a0
// STATUS: MATCH
// DOES: [Audio] Constructor of a source for PCM data in memory: base part, all places zero.
// NAME: Wwise::SourcePCM_ctor

struct Base {
    unsigned char pad[0x20];
    Base(int a);
    virtual void V0();
};

struct Derived : Base {
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    Derived(int a);
};

Derived::Derived(int a) : Base(a), f24(0), f28(0), f2c(0), f30(0), f34(0) {}
