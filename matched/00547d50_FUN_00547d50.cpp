// STATUS: MATCH (automatch: template stores)
// DOES: [Data] Sets the bits 0x2 in the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_00547d50();
};

// FUNCTION: 00547d50
void S::FUN_00547d50()
{
    f_84 |= 2;
}
