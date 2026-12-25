// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0xbc of the object.
struct S {
    char pad_0[0xbc];
    float f_bc;
    void FUN_0061c8c0(float);
};

// FUNCTION: 0061c8c0
void S::FUN_0061c8c0(float a0)
{
    f_bc = a0;
}
