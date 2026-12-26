// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% (not yet checked))
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of a sound: usual state and usual volume.
// NAME: XuiSound_ctor
int* __cdecl Singleton_GetVariantTypeTwo();
float* __cdecl Singleton_GetFloatMinus12();
struct SingObj { int f0; int f4; int f8; float fc; SingObj* Init(); };
// FUNCTION: 00b98ff6
SingObj* SingObj::Init() {
    f8 = 0;
    int* a = Singleton_GetVariantTypeTwo();
    f4 = a[1];
    float* b = Singleton_GetFloatMinus12();
    fc = b[1];
    return this;
}
