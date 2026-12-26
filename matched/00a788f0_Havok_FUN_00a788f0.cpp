// STATUS: MATCH
// DOES: [Physics] Creates a collision agent for a pair of bodies: capsule against triangle.
// NAME: hkCapsuleTriangleAgent_create
extern "C" __declspec(dllimport) void* __stdcall GetTlsPool(void* key);
extern void* g_poolKey;
extern void* vt_Havok7;
void Init7(void* v, void* p);
struct Mgr7 {
    void* Alloc(unsigned int sz, int tag);
};
struct Obj7 {
    void* vt;
    unsigned short w4;
    unsigned short w6;
    int f8;
    unsigned short wc;
    unsigned short we;
    unsigned short w10;
    char pad_12[2];
    char pad_14[0x14];
};

// FUNCTION: 00a788f0
Obj7* Make7(int a0, Obj7** src, int a2, int f) {
    Mgr7* mgr = (Mgr7*)GetTlsPool(g_poolKey);
    Obj7* o = (Obj7*)mgr->Alloc(0x28, 0x1d);
    o->wc = 0xffff;
    o->we = 0xffff;
    o->w10 = 0xffff;
    o->f8 = f;
    o->w4 = 0x28;
    o->w6 = 1;
    o->vt = (void*)&vt_Havok7;
    Init7((void*)((char*)(*src) + 0x20), (void*)((char*)o + 0x14));
    return o;
}
