// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    int f_30;
    void FUN_004af530(int);
};

// FUNCTION: 004af530
void S::FUN_004af530(int a0)
{
    f_30 = a0;
}
