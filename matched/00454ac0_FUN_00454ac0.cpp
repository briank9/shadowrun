// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the first 32-bit value of the object behind the pointer at offset 0x10.
struct T;
struct S {
    char pad_0[0x10];
    T* f_10;
    int FUN_00454ac0();
};
struct T {
    int f_0;
};

// FUNCTION: 00454ac0
int S::FUN_00454ac0()
{
    return f_10->f_0;
}
