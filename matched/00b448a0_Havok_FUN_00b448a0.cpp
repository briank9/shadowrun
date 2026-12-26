// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Stores the argument at +0xac of the object.
// NAME: Havok_SetValue_ac
struct S {
    char pad_0[0xac];
    float f_ac;
    void Havok_FUN_00b448a0(float v);
};

// FUNCTION: 00b448a0
void S::Havok_FUN_00b448a0(float v)
{
    f_ac = v;
}
