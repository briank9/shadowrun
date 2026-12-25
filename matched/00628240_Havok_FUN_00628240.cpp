// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x14 of the object.
struct S {
    char pad_0[0x14];
    float f_14;
    void Havok_FUN_00628240(float);
};

// FUNCTION: 00628240
void S::Havok_FUN_00628240(float a0)
{
    f_14 = a0;
}
