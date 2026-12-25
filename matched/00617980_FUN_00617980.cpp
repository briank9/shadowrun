// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0 of the object.
struct S {
    int f_0;
    void FUN_00617980(int);
};

// FUNCTION: 00617980
void S::FUN_00617980(int a0)
{
    f_0 = a0;
}
