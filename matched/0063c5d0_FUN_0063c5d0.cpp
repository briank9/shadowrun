// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x1dc of the object.
struct S {
    char pad_0[0x1dc];
    int f_1dc;
    void FUN_0063c5d0(int);
};

// FUNCTION: 0063c5d0
void S::FUN_0063c5d0(int a0)
{
    f_1dc = a0;
}
