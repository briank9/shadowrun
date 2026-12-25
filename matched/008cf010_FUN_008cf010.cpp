// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x3d0 of the object.
struct S {
    char pad_0[0x3d0];
    float f_3d0;
    void FUN_008cf010(float);
};

// FUNCTION: 008cf010
void S::FUN_008cf010(float a0)
{
    f_3d0 = a0;
}
