// STATUS: MATCH (automatch: template getter2)
// DOES: [Data] Returns the 32-bit value at offset 0x24 of the object behind the pointer at offset 8.
struct T;
struct S {
    char pad_0[0x8];
    T* f_8;
    int FUN_0050ce30();
};
struct T {
    char pad_0[0x24];
    int f_24;
};

// FUNCTION: 0050ce30
int S::FUN_0050ce30()
{
    return f_8->f_24;
}
