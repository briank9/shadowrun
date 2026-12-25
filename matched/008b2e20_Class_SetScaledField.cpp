// STATUS: MATCH
// DOES: [Camera] Sets the float at offset 0x2c of the object at offset 0x18 to its float at offset 0x3c times the given one; does nothing without that object.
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
