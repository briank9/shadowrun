// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009e0ad0
// STATUS: 92.2%
extern float g_009e0ad0_f1;
extern float g_009e0ad0_f2;
struct Wise_009e0ad0 {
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
    unsigned char b2c;
    int Fn(int a1, int a2, int a3);
};
int Wise_009e0ad0::Fn(int a1, int a2, int a3) {
    if (a3 == 0) {
        this->v5();
        float a = g_009e0ad0_f1;
        float b = g_009e0ad0_f2;
        this->f1c = a;
        this->f20 = 0.0f;
        this->f24 = b;
        this->f28 = 0.0f;
        this->b2c = 0;
        this->v6();
        return 1;
    }
    return this->v4(a2, a3);
}
