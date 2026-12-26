// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets +0x00 of the object to 0.01, sets +0x04 to 20 and returns the object.
// NAME: Havok_Obj_Init_00aa3ef0
extern const float g_hvk_f0b03c;
struct HvkFloatInt {
    float m0;
    int m4;
    HvkFloatInt* Reset();
};

// FUNCTION: 00aa3ef0
HvkFloatInt* HvkFloatInt::Reset() { m0 = g_hvk_f0b03c; m4 = 0x14; return this; }
