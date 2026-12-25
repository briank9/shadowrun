// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x40 of the object.
struct S {
    char pad_0[0x40];
    int f_40;
    void FUN_00402fc0(int);
};

// FUNCTION: 00402fc0
void S::FUN_00402fc0(int a0)
{
    f_40 = a0;
}
