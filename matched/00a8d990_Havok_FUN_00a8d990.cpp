// STATUS: 28.7% improved from 27.5% (Obj9 ctor with const float g_k9b; 3 variants tested)
// FUNCTION: 00a8d990
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall GetTlsPool(void* key);
extern void* g_poolKey;
extern void* vt_Havok9;
extern const float g_k9b;
struct Mgr9 { void* Alloc(unsigned int sz, int tag); };
struct Obj9Base {
    void* vt; unsigned short w4, w6; int f8, fc, f10, f14;
    char pad_18[8];
    float f20, f24, f28, f2c, f30, f34, f38, f3c;
};
struct Obj9 : Obj9Base {
    Obj9(int a4) {
        f8 = a4;
        w4 = 0x40; w6 = 1;
        f14 = (int)0x80000000;
        fc = 0; f10 = 0;
        f30 = g_k9b; f34 = g_k9b; f38 = g_k9b; f3c = g_k9b;
        f20 = g_k9b; f24 = g_k9b; f28 = g_k9b; f2c = g_k9b;
    }
    virtual void v0();
};
inline void* operator new(unsigned int, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}
Obj9* Make9(int a1, int a2, int a3, int a4) {
    Mgr9* mgr = (Mgr9*)GetTlsPool(g_poolKey);
    void* p = mgr->Alloc(0x40, 0x1d);
    return new (p) Obj9(a4);
}
