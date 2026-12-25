// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0xcc of the object.
struct S {
    char pad_0[0xcc];
    float f_cc;
    void FUN_00680550(float);
};

// FUNCTION: 00680550
void S::FUN_00680550(float a0)
{
    f_cc = a0;
}
