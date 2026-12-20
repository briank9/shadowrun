// STATUS: 0.8% (reconstructed from disassembly)
// COMPILER: 1310
// FLAGS: /O1 /Gy /arch:SSE
// FUNCTION: 00a0f320
struct ICurveSource {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    char pad[0x1c];
    float minVal;
};
struct CurveCtrl {
    char pad[0x130];
    ICurveSource* src;
    float compute(float a, float b);
};
float CurveCtrl::compute(float a, float b) {
    ICurveSource* s = src;
    s->v5();
    float m = s->minVal;
    s->v6();
    s = src;
    s->v5();
    float m2 = s->minVal;
    return (m + m2) * a + b;
}
