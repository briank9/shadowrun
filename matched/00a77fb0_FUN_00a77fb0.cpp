// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Constructor of the agent for a multi sphere against a triangle, with the two bodies swapped.
// NAME: hkMultiSphereTriangleAgent_ctorSwapped
extern char HkThing_vtA[];
extern char HkThing_vtB[];
void __cdecl Hk_InitSub(void* a, void* b);

struct HkThing {
    void* vptr;
    unsigned char pad4[2];
    short s6;
    int f8;
    char sub[0x10];
    int f1c, f20, f24, f28;
    HkThing* Init(void** a1, int a2, int a3, int a4);
};

// FUNCTION: 00a77fb0
HkThing* HkThing::Init(void** a1, int a2, int a3, int a4) {
    f8 = a4;
    s6 = 1;
    vptr = HkThing_vtA;
    { int& q = f1c; q = -1; } f20 = -1; f24 = -1; f28 = -1;
    Hk_InitSub((char*)*a1 + 0x20, sub);
    vptr = HkThing_vtB;
    return this;
}
