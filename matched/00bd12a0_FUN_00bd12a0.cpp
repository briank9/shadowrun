// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Copies a level of a volume texture into a level of another one with the Direct3D helper library.
// NAME: D3D_CopyVolumeLevel
struct IUnk { virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall Release(); };
struct IObj {
    virtual void __stdcall m0(); virtual void __stdcall m1(); virtual void __stdcall m2(); virtual void __stdcall m3(); virtual void __stdcall m4(); virtual void __stdcall m5();
    virtual void __stdcall m6(); virtual void __stdcall m7(); virtual void __stdcall m8(); virtual void __stdcall m9(); virtual void __stdcall m10(); virtual void __stdcall m11();
    virtual void __stdcall m12(); virtual void __stdcall m13(); virtual void __stdcall m14(); virtual void __stdcall m15(); virtual void __stdcall m16(); virtual void __stdcall m17();
    virtual void __stdcall Get(int id, IUnk** out);
};
extern void __stdcall DoCall(IUnk* a, int z0, void* p1, IUnk* b, int z1, void* p2, int c, int z2);
// FUNCTION: 00bd12a0
void FUN_00bd12a0(IObj* a, int idA, IObj* b, int idB) {
    IUnk* ua; IUnk* ub;
    a->Get(idA, &ua);
    b->Get(idB, &ub);
    DoCall(ua, 0, 0, ub, 0, 0, 1, 0);
    ua->Release();
    ub->Release();
}
