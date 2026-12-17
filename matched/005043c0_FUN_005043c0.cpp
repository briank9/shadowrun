// STATUS: 89.0% xorps zero must be emitted before the constant load (movss xmm1)
extern float g_005043c0_one;
struct Init005043c0 {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    void Reset();
};
// FUNCTION: 005043c0
void Init005043c0::Reset() {
    float one = g_005043c0_one;
    f04 = 0.0f;
    f08 = 0.0f;
    f0c = 0.0f;
    f10 = 0.0f;
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 0.0f;
    f24 = 0.0f;
    f2c = 0.0f;
    f00 = one;
    f14 = one;
    f28 = one;
    f3c = 0.0f;
    f38 = 0.0f;
    f34 = 0.0f;
    f30 = 0.0f;
}
