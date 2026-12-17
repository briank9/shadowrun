// STATUS: 27.5% Havok factory; float constant load and vtable store order differ
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall GetTlsPool(void* key);
extern void* g_poolKey;
extern void* vt_Havok9;
extern float g_k9b;
struct Mgr9 {
    void* Alloc(unsigned int sz, int tag);
};
struct Obj9 {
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

// FUNCTION: 00a8d990
Obj9* Make9(int a1) {
    Mgr9* mgr = (Mgr9*)GetTlsPool(g_poolKey);
    Obj9* o = (Obj9*)mgr->Alloc(0x40, 0x1d);
    o->f8 = a1;
    float k = g_k9b;
    o->w4 = 0x40;
    o->w6 = 1;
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
    o->vt = (void*)&vt_Havok9;
    return o;
}
