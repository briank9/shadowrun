// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x38 of the object.
struct S {
    char pad_0[0x38];
    int f_38;
    void FUN_00402fa0(int);
};

// FUNCTION: 00402fa0
void S::FUN_00402fa0(int a0)
{
    f_38 = a0;
}
