// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the 32-bit value at offset 4 of the object behind the pointer at offset 0x10.
struct T;
struct S {
    char pad_0[0x10];
    T* f_10;
    int FUN_00454ad0();
};
struct T {
    char pad_0[0x4];
    int f_4;
};

// FUNCTION: 00454ad0
int S::FUN_00454ad0()
{
    return f_10->f_4;
}
