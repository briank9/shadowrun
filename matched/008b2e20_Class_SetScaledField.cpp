// STATUS: MATCH
struct Scaled {
    char pad_0[0x2c];
    float f2c;
};

struct ScaleHost {
    char pad_0[0x18];
    Scaled* p18;
    void SetScaledField(float param_1);
};

// FUNCTION: 008b2e20
void ScaleHost::SetScaledField(float param_1)
{
    Scaled* s = p18;
    if (s != 0) {
        s->f2c = (float)((double)*(float*)((char*)s + 0x3c) * (double)param_1);
    }
}
