// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0x12c0 of the object.
struct S {
    char pad_0[0x12c0];
    int f_12c0;
    void FUN_0068ce50(int);
};

// FUNCTION: 0068ce50
void S::FUN_0068ce50(int a0)
{
    f_12c0 = a0;
}
