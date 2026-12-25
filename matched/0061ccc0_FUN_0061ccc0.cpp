// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the first 32-bit value of the object behind the pointer at offset 8.
struct T;
struct S {
    char pad_0[0x8];
    T* f_8;
    int FUN_0061ccc0();
};
struct T {
    int f_0;
};

// FUNCTION: 0061ccc0
int S::FUN_0061ccc0()
{
    return f_8->f_0;
}
