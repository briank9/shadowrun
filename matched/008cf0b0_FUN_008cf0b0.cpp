// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x450 of the object.
struct S {
    char pad_0[0x450];
    int f_450;
    void FUN_008cf0b0(int);
};

// FUNCTION: 008cf0b0
void S::FUN_008cf0b0(int a0)
{
    f_450 = a0;
}
