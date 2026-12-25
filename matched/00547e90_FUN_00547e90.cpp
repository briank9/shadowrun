// STATUS: MATCH (automatch: template getteradd)
// DOES: [Data] Returns the bits 0x1000 of the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00547e90();
};

// FUNCTION: 00547e90
int S::FUN_00547e90()
{
    return f_84 & 0x1000;
}
