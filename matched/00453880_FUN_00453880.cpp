// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0 of the object.
struct S {
    int f_0;
    void FUN_00453880(int);
};

// FUNCTION: 00453880
void S::FUN_00453880(int a0)
{
    f_0 = a0;
}
