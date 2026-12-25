// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00826c90(int);
};

// FUNCTION: 00826c90
void S::FUN_00826c90(int a0)
{
    f_84 = a0;
}
