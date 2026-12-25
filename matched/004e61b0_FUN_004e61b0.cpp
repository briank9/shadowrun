// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0 of the object.
struct S {
    int f_0;
    void FUN_004e61b0(int);
};

// FUNCTION: 004e61b0
void S::FUN_004e61b0(int a0)
{
    f_0 = a0;
}
