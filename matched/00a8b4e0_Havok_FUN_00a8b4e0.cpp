// STATUS: 22.5% factory; original keeps the float constant in x87 and stores it 8 times, compiler spills it
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall GetTlsPool(void* key);
extern void* g_poolKey;
extern void* vt_Havok8;
extern float g_k8;
struct Mgr8 {
    void* Alloc(unsigned int sz, int tag);
};
struct Obj8 {
    void* vt;
    unsigned short w4;
    unsigned short w6;
    int f8;
    int fc;
    int f10;
    int f14;
    char pad_18[8];
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
};

// FUNCTION: 00a8b4e0
Obj8* Make8(int a1, int a2, int a3, int v) {
    Mgr8* mgr = (Mgr8*)GetTlsPool(g_poolKey);
    Obj8* o = (Obj8*)mgr->Alloc(0x40, 0x1d);
    o->f8 = v;
    float k = g_k8;
    o->w4 = 0x40;
    o->w6 = 1;
    o->vt = (void*)&vt_Havok8;
    o->f14 = (int)0x80000000;
    o->fc = 0;
    o->f10 = 0;
    o->f30 = k;
    o->f34 = k;
    o->f38 = k;
    o->f3c = k;
    o->f20 = k;
    o->f24 = k;
    o->f28 = k;
    o->f2c = k;
    return o;
}
