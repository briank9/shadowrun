// STATUS: MATCH
// FLAGS: /O2 /Gy
extern const float g_hvk_f0b03c;
struct HvkFloatInt {
    float m0;
    int m4;
    HvkFloatInt* Reset();
};

// FUNCTION: 00aa3ef0
HvkFloatInt* HvkFloatInt::Reset() { m0 = g_hvk_f0b03c; m4 = 0x14; return this; }
