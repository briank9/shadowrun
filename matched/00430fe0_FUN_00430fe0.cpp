// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0 of the object.
struct S {
    int f_0;
    void FUN_00430fe0(int);
};

// FUNCTION: 00430fe0
void S::FUN_00430fe0(int a0)
{
    f_0 = a0;
}
