// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0xcc of the object.
struct S {
    char pad_0[0xcc];
    int f_cc;
    void FUN_0070c960(int);
};

// FUNCTION: 0070c960
void S::FUN_0070c960(int a0)
{
    f_cc = a0;
}
