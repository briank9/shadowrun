// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_0053a330(int);
};

// FUNCTION: 0053a330
void S::FUN_0053a330(int a0)
{
    f_4 = a0;
}
