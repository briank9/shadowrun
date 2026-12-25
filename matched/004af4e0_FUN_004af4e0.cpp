// STATUS: MATCH (automatch: template setter)
// DOES: [Animation] Stores the given value at offset 0x68 of the object.
struct S {
    char pad_0[0x68];
    float f_68;
    void FUN_004af4e0(float);
};

// FUNCTION: 004af4e0
void S::FUN_004af4e0(float a0)
{
    f_68 = a0;
}
