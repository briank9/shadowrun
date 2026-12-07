// STATUS: 88.2% ctor: the compiler hoists the zero register (xor cl,cl) above the first vtable store; original stores vtable 1, then zero, so the zero load must come after it (not reached with local z, b4=0, volatile store)
// FLAGS: /O2 /Gy
extern char NetworkTrunkPortAddress_vftable[];
extern char NetworkAddress_vftable2[];

struct NetAddr {
    void* vf0;
    char b4;
    char pad_5[0x3f];
    void* vf44;
    char b48;
    char pad_49[0x3f];
    char b88;
    char pad_89[0x27];
    int i_b0;
    int i_b4;
    NetAddr* ctor_dtor();
};

// FUNCTION: 00412620
NetAddr* NetAddr::ctor_dtor() {
    char z = 0;
    vf0 = (void*)NetworkTrunkPortAddress_vftable;
    b4 = z;
    vf44 = (void*)NetworkAddress_vftable2;
    b88 = 1;
    b48 = z;
    i_b0 = 4;
    i_b4 = (int)0x80000000;
    return this;
}
