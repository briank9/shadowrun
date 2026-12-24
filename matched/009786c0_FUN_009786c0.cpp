// STATUS: MATCH
// DOES: [Camera] Starts to change one value of a camera shot over time.
// NAME: CameraShotValue_Start
struct Inner {
    void Init(int a, float f0, float f1, float f2, float f3, int z0, int z1);
};

struct Obj {
    char flag;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    Inner in;
    void Setup(float* p1, float* p2, float c, int d);
};

// FUNCTION: 009786c0
void Obj::Setup(float* p1, float* p2, float c, int d) {
    f4 = 0.0f;
    fc = *p1;
    f10 = *p1;
    f14 = *p2;
    in.Init(d, 0.0f, 1.0f, 0.0f, (f8 = c, 1.0f), 0, 0);
    flag = 1;
}
