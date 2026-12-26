// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Gets the surface of the first level of a texture or side, reads its description and lets it go.
// NAME: Texture_GetSurfaceDesc
// FUNCTION: 00bcf610
struct I { virtual void __stdcall m0(); virtual void __stdcall m1(); virtual void __stdcall Release(); virtual void __stdcall m3(); virtual void __stdcall m4(); virtual void __stdcall m5(); virtual void __stdcall m6(); virtual void __stdcall m7(); virtual void __stdcall m8(); virtual void __stdcall m9(); virtual void __stdcall m10(); virtual void __stdcall m11(); virtual void __stdcall f12(int a); virtual void __stdcall m13(); virtual void __stdcall m14(); virtual void __stdcall m15(); virtual void __stdcall m16(); virtual void __stdcall m17(); virtual void __stdcall f18(int z, int a, I** o); };
void Fn(I* p, int a, int b) { p->f18(0, a, &p); p->f12(b); p->Release(); }
