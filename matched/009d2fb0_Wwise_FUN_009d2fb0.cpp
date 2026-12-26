// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips samples in the step before; returns 0x11 (end) when that has nothing left.
// NAME: Wwise::EffectNode_SkipFrames_009d2fb0
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int a); };
struct Obj { int pad_0[2]; Sub* p8; char pad_c[0xc]; char flag18; int FUN_009d2fb0(int a); };

// FUNCTION: 009d2fb0
int Obj::FUN_009d2fb0(int a)
{
    if (flag18) return 0x11;
    return p8->v3(a);
}
