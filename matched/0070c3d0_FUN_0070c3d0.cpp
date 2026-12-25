// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x94 of the object.
struct S {
    char pad_0[0x94];
    int f_94;
    void FUN_0070c3d0(int);
};

// FUNCTION: 0070c3d0
void S::FUN_0070c3d0(int a0)
{
    f_94 = a0;
}
