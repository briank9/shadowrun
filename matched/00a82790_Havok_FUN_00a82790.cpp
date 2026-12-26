// STATUS: MATCH
// DOES: [Physics] Reads the corner numbers of a contact feature and gets the corner points of both shapes.
// NAME: hkGskManifoldWork_getVertices
struct Dsc {
    char pad_0[8];
    unsigned char b8;
    unsigned char b9;
    unsigned char ba;
    unsigned char bb;
};
typedef void (__thiscall *VF3)(void* self, void* a, int b, void* c);

struct Cls7 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    char pad_18[8];
    char f20[0xc0];
    char fe0[0x20];
    void Init(void* objA, void* objB, Dsc* d);
};

// FUNCTION: 00a82790
void Cls7::Init(void* objA, void* objB, Dsc* d) {
    f0 = d->b8;
    f4 = d->b9;
    f8 = d->ba;
    fc = d->bb;
    f14 = 0;
    VF3 fa = (VF3)(*(void***)objA)[12];
    fa(objA, d, f0, (void*)(f20));
    VF3 fb = (VF3)(*(void***)objB)[12];
    fb(objB, (void*)((unsigned short*)d + f0), f4, (void*)(fe0));
}
