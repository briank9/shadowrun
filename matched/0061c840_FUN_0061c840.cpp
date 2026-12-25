// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    float f_4;
    void FUN_0061c840(float);
};

// FUNCTION: 0061c840
void S::FUN_0061c840(float a0)
{
    f_4 = a0;
}
