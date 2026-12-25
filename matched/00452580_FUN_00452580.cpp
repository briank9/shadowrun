// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the 32-bit value at offset 0x80 of the object.
struct S {
    char pad_0[0x80];
    int f_80;
    int FUN_00452580();
};

// FUNCTION: 00452580
int S::FUN_00452580()
{
    return f_80;
}
