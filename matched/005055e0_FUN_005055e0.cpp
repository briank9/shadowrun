// STATUS: MATCH (automatch: twin of 00505d70)
// DOES: [Math] Creates a placement from angles: writes the 3x3 rotation matrix and sets the position at offset 0x24 to a constant.
// FUNCTION: 005055e0
extern float g_f1b18c;

struct ResetCls {
    char pad_0[0x24];
    float f24;
    float f28;
    float f2c;
    void Sub(int a);
    ResetCls* Reset(int a);
};

ResetCls* ResetCls::Reset(int a)
{
    float c = g_f1b18c;
    Sub(a);
    f24 = c;
    f28 = c;
    f2c = c;
    return this;
}
