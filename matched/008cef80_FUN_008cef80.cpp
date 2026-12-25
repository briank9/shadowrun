// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x190 of the object.
struct S {
    char pad_0[0x190];
    float f_190;
    void FUN_008cef80(float);
};

// FUNCTION: 008cef80
void S::FUN_008cef80(float a0)
{
    f_190 = a0;
}
