// STATUS: MATCH
// DOES: [Core] Returns a protected 32-bit value from a buffer of the LIVE library (function 5020 of xlive.dll).
void __stdcall FUN_00bbb572(unsigned a, unsigned b, float* out);
struct Obj { int pad_0; unsigned a4; unsigned a8; float FUN_007aad60(); };

// FUNCTION: 007aad60
float Obj::FUN_007aad60()
{
    float r;
    FUN_00bbb572(a4, a8, &r);
    return r;
}
