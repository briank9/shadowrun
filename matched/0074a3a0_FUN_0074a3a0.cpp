// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the 32-bit value at offset 0x1b8 of the object.
struct S {
    char pad_0[0x1b8];
    int f_1b8;
    int FUN_0074a3a0();
};

// FUNCTION: 0074a3a0
int S::FUN_0074a3a0()
{
    return f_1b8;
}
