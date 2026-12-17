// STATUS: 84.9% vtable load order (load [ecx] before the last float store) not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Obj959a20 {
    char pad_0[0x370];
    float f370;           // +0x370
    float f374;           // +0x374
    float f378;           // +0x378
    void Fn959a20(int a1, const float* p, int a3);
};

// FUNCTION: 00959a20
void Obj959a20::Fn959a20(int a1, const float* p, int a3) {
    f370 = p[0];
    f374 = p[1];
    f378 = p[2];
    typedef void (__thiscall *VF)(void*, int, int);
    VF f = (VF)(*(void***)this)[55];
    f(this, a1, a3);
}
