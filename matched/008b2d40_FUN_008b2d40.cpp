// STATUS: 44.2%: original keeps 0.0 in a register (xorps) and compares comiss xmm1,xmm0; ours compares with a memory zero constant and has an extra 4-byte cvt
// FUNCTION: 008b2d40
struct Acc { char pad_0[0x2c]; float f2c; bool Add(float a); };
bool Acc::Add(float a) {
    float t = (float)((double)a + (double)f2c);
    f2c = t;
    return t > 0.0f;
}
