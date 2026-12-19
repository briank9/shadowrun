// STATUS: 28.7% (Obj8Base non-poly + placement new + Havok flags)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" __declspec(dllimport) void* __stdcall GetTlsPool(void* key);
extern void* g_poolKey;
extern float g_k8;
struct Mgr8 { void* Alloc(unsigned int sz, int tag); };
struct Obj8Base {
    unsigned short w4;
    unsigned short w6;
    Obj8Base() : w4(0x40), w6(1) {}
};
struct Obj8 : Obj8Base {
    int f8;
    int fc, f10, f14;
    char pad_18[8];
    float f20, f24, f28, f2c, f30, f34, f38, f3c;
    virtual void vf();
    Obj8(int v) : f8(v), f14(0x80000000), fc(0), f10(0) {
        float k = g_k8;
        f30 = k; f34 = k; f38 = k; f3c = k;
        f20 = k; f24 = k; f28 = k; f2c = k;
    }
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 00a8b4e0
Obj8* Make8(int a1, int a2, int a3, int v) {
    Mgr8* mgr = (Mgr8*)GetTlsPool(g_poolKey);
    void* mem = mgr->Alloc(0x40, 0x1d);
    return new (mem) Obj8(v);
}
