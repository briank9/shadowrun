// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the width and height of a brush.
// NAME: XuiBrushGetSize
struct ParamSink { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void SetParam(int a, int b); };
// FUNCTION: 00ba48e7
int __stdcall Call_SetParamIfPresent(ParamSink* p, int a, int b) {
    if (p == 0) return 0x80070057;
    p->SetParam(a, b);
    return 0;
}
