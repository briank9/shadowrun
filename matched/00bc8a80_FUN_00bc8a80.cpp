// STATUS: 42.6%
// FUNCTION: 00bc8a80
// COMPILER: 1400
// FLAGS: /O1 /Gy /EHsc /arch:SSE2 /MD

extern void __cdecl SetVal(float v);

struct Obj {
    unsigned char pad0[0x30];
    float f30;
    float f34;
    float f38;
    int pad3c;
    double f40;
    unsigned char pad48[0x40];
    float f88;

    void Update(double d, bool flag);
};

void Obj::Update(double d, bool flag) {
    double sum = (double)f38 + f40;
    if (flag) {
        double t = f88;
        sum += t;
    }
    float delta = (float)(d - sum);
    if (delta < -0.5f) {
        delta = -0.5f;
    } else if (delta > 0.5f) {
        delta = 0.5f;
    }
    SetVal((float)((double)f34 * (double)delta + (double)f30));
}
