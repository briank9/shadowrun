// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    int f_c;
    void FUN_00679560(int);
};

// FUNCTION: 00679560
void S::FUN_00679560(int a0)
{
    f_c = a0;
}
