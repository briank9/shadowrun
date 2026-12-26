// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, -)
// DOES: [Audio] Sets the parameters of the second reverb effect to their standard values, or reads them from a data block.
// NAME: Wwise::LiteReverbParams_Init
// COMPILER: 1310
extern float g_009f7b90_a;
extern float g_009f7b90_b;
extern float g_009f7b90_c;
extern float g_009f7b90_d;
extern float g_009f7b90_e;
extern float g_009f7b90_f;
extern float g_009f7b90_g;
extern float g_009f7b90_h;
struct Wise_009f7b90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int a, int b);
    virtual void v5();
    virtual void v6();
    char pad_04[0x18];
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    int Fn(int a1, int a2, int a3);
};
// FUNCTION: 009f7b90
int Wise_009f7b90::Fn(int a1, int a2, int a3) {
    if (a3 == 0) {
        this->v5();
        f1c = g_009f7b90_a;
        f20 = g_009f7b90_b;
        f24 = g_009f7b90_c;
        f28 = g_009f7b90_d;
        f2c = g_009f7b90_e;
        f30 = g_009f7b90_f;
        f34 = g_009f7b90_g;
        f38 = 0.0f;
        f3c = 0.0f;
        this->v6();
        return 1;
    }
    return this->v4(a2, a3);
}
