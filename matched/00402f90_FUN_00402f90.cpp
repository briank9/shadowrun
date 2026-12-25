// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    int f_34;
    void FUN_00402f90(int);
};

// FUNCTION: 00402f90
void S::FUN_00402f90(int a0)
{
    f_34 = a0;
}
