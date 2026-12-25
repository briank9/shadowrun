// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0x18 of the object.
struct S {
    char pad_0[0x18];
    int f_18;
    void FUN_0078ba40(int);
};

// FUNCTION: 0078ba40
void S::FUN_0078ba40(int a0)
{
    f_18 = a0;
}
