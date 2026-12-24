// STATUS: MATCH (real COM-style interface with __stdcall virtual slot 0x41 (vptr/slot regs))
// DOES: [Rendering] Puts a texture into a texture place of the graphics card; does nothing when it is already there.
// NAME: DirectX::Rasterizer::SetTexture
// DirectX::Rasterizer::vf33: thiscall(idx, val). If g_arr[idx] == val return 0; else store it and call the object's vtable slot 0x104 as (obj, idx, val) (stdcall).
typedef int (__stdcall* SetFn)(void* obj, int idx, int val);

extern int g_rasterArr[];        // DAT_012797e0

struct IDev535 {
    virtual int __stdcall m00();
    virtual int __stdcall m01();
    virtual int __stdcall m02();
    virtual int __stdcall m03();
    virtual int __stdcall m04();
    virtual int __stdcall m05();
    virtual int __stdcall m06();
    virtual int __stdcall m07();
    virtual int __stdcall m08();
    virtual int __stdcall m09();
    virtual int __stdcall m0a();
    virtual int __stdcall m0b();
    virtual int __stdcall m0c();
    virtual int __stdcall m0d();
    virtual int __stdcall m0e();
    virtual int __stdcall m0f();
    virtual int __stdcall m10();
    virtual int __stdcall m11();
    virtual int __stdcall m12();
    virtual int __stdcall m13();
    virtual int __stdcall m14();
    virtual int __stdcall m15();
    virtual int __stdcall m16();
    virtual int __stdcall m17();
    virtual int __stdcall m18();
    virtual int __stdcall m19();
    virtual int __stdcall m1a();
    virtual int __stdcall m1b();
    virtual int __stdcall m1c();
    virtual int __stdcall m1d();
    virtual int __stdcall m1e();
    virtual int __stdcall m1f();
    virtual int __stdcall m20();
    virtual int __stdcall m21();
    virtual int __stdcall m22();
    virtual int __stdcall m23();
    virtual int __stdcall m24();
    virtual int __stdcall m25();
    virtual int __stdcall m26();
    virtual int __stdcall m27();
    virtual int __stdcall m28();
    virtual int __stdcall m29();
    virtual int __stdcall m2a();
    virtual int __stdcall m2b();
    virtual int __stdcall m2c();
    virtual int __stdcall m2d();
    virtual int __stdcall m2e();
    virtual int __stdcall m2f();
    virtual int __stdcall m30();
    virtual int __stdcall m31();
    virtual int __stdcall m32();
    virtual int __stdcall m33();
    virtual int __stdcall m34();
    virtual int __stdcall m35();
    virtual int __stdcall m36();
    virtual int __stdcall m37();
    virtual int __stdcall m38();
    virtual int __stdcall m39();
    virtual int __stdcall m3a();
    virtual int __stdcall m3b();
    virtual int __stdcall m3c();
    virtual int __stdcall m3d();
    virtual int __stdcall m3e();
    virtual int __stdcall m3f();
    virtual int __stdcall m40();
    virtual int __stdcall Set(int idx, int val);
};
struct Rasterizer {
    int pad_0;
    IDev535* field_04;
    int vf33(int idx, int val);
};

// FUNCTION: 00535540
int Rasterizer::vf33(int idx, int val) {
    if (g_rasterArr[idx] != val) {
        g_rasterArr[idx] = val;
        return field_04->Set(idx, val);
    }
    return 0;
}
