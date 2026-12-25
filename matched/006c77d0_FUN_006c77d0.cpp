// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    float f_c;
    void FUN_006c77d0(float);
};

// FUNCTION: 006c77d0
void S::FUN_006c77d0(float a0)
{
    f_c = a0;
}
