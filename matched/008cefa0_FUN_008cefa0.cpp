// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x194 of the object.
struct S {
    char pad_0[0x194];
    float f_194;
    void FUN_008cefa0(float);
};

// FUNCTION: 008cefa0
void S::FUN_008cefa0(float a0)
{
    f_194 = a0;
}
