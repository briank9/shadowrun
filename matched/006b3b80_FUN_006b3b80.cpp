// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    float f_c;
    void FUN_006b3b80(float);
};

// FUNCTION: 006b3b80
void S::FUN_006b3b80(float a0)
{
    f_c = a0;
}
