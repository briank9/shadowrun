// STATUS: MATCH (automatch: template getter)
// DOES: [Data] Returns the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00547ea0();
};

// FUNCTION: 00547ea0
int S::FUN_00547ea0()
{
    return f_84;
}
