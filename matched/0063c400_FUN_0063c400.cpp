// STATUS: MATCH (automatch: template getter2)
// DOES: [Core] Returns the 32-bit value at offset 8 of the object behind the pointer at offset 8.
struct T;
struct S {
    char pad_0[0x8];
    T* f_8;
    int FUN_0063c400();
};
struct T {
    char pad_0[0x8];
    int f_8;
};

// FUNCTION: 0063c400
int S::FUN_0063c400()
{
    return f_8->f_8;
}
