// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x2c1218 of the object.
struct S {
    char pad_0[0x2c1218];
    int f_2c1218;
    int FUN_0065edc0();
};

// FUNCTION: 0065edc0
int S::FUN_0065edc0()
{
    return f_2c1218;
}
