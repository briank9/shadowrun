// STATUS: MATCH
// DOES: [Network] Creates empty data of one dedicated server.
// NAME: sr::DedicatedServerInfo::DedicatedServerInfo
extern void* vt_f0cc38;

struct Obj {
    char pad0[0x44];
    void* vt;
    unsigned char b48;
    char pad1[0x88 - 0x49];
    unsigned char b88;
    char pad2[0x92 - 0x89];
    unsigned char b92;
    char pad3[0xa4 - 0x93];
    int d_a4;
    int d_a8;
    int d_ac;
    char pad4[0xb4 - 0xb0];
    int d_b4;
    int d_b8;
    char pad5[0x1e0 - 0xbc];
    int d_1e0;
    int d_1e4;
    int d_1e8;
    int d_1ec;
    Obj* Init();
};

// FUNCTION: 006f0670
Obj* Obj::Init() {
    { unsigned char& q = b48; q = 0; }
    { void*& v = vt; v = (void*)&vt_f0cc38; }
    b88 = 1;
    b92 = 1;
    d_a4 = 0;
    d_a8 = 0;
    d_ac = 0;
    d_b4 = 0;
    d_b8 = 0;
    d_1e0 = 0;
    d_1e4 = 0;
    d_1e8 = 0;
    d_1ec = 0;
    return this;
}
