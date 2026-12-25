// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0 of the object.
struct S {
    int f_0;
    void FUN_004325e0(int);
};

// FUNCTION: 004325e0
void S::FUN_004325e0(int a0)
{
    f_0 = a0;
}
