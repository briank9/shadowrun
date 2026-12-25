// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_007c9c30(int);
};

// FUNCTION: 007c9c30
void S::FUN_007c9c30(int a0)
{
    f_4 = a0;
}
