// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Audio] Starts the effect anew, unless told to keep it, and stops the step before it if that is still running.
// NAME: Wwise::EffectNode_Stop_009d2fd0
struct WwiseA { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(int); };
struct WwiseB { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(int); };
struct WwiseSnd {
    char pad_0[8];
    WwiseB* p8;           // +0x08
    char pad_c[4];
    WwiseA* p10;          // +0x10
    char pad_14[4];
    unsigned char b18;    // +0x18
    void Wwise_FUN_009d2fd0(int a);
};

// FUNCTION: 009d2fd0
void WwiseSnd::Wwise_FUN_009d2fd0(int a) {
    if (a != 2) p10->vf1();
    if (!b18) p8->vf4(a);
}
