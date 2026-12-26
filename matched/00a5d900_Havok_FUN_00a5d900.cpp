// STATUS: MATCH (extern vtable symbol instead of literal vptr)
// DOES: [Physics] Sets the table of virtual functions of a packed convex shape that was just loaded from a file.
// NAME: hkPackedConvexVerticesShape_finishLoaded_00a5d900
extern char g_hk_vt_fcd454;
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Hk5d900 {
    void* vptr;           // +0x00
    char pad_4[2];
    unsigned short s6;    // +0x06
    char pad_8[0xc - 0x8];
    int f0c;              // +0x0c
    char pad_10[0x14 - 0x10];
    int f14;              // +0x14
    int f18;              // +0x18
    int f1c;              // +0x1c
};

// FUNCTION: 00a5d900
void Fn_a5d900(Hk5d900* p) {
    if (p) {
        p->s6 = 1;
        p->vptr = (void*)&g_hk_vt_fcd454;
        p->f14 = 0;
        p->f18 = 0;
        p->f1c = (int)0x80000000;
        p->f0c = 9;
    }
}
