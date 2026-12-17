// STATUS: MATCH (COM-style __stdcall virtual on the arg, result returned)
struct IRast { virtual void __stdcall f0(); virtual void __stdcall f1(); virtual long __stdcall f2(); };
// FUNCTION: 00531480
long __stdcall DirectX_Rasterizer_vf20(IRast* o) { return o->f2(); }
