// STATUS: MATCH (automatch: template bitget)
// DOES: [UI] Returns bits 2 to 7 of the value at +0x84 of the object.
// NAME: Xui_GetBits_00b882c3
struct S {
    char pad_0[0x84];
    unsigned int f_84;
    unsigned int FUN_00b882c3();
};

// FUNCTION: 00b882c3
unsigned int S::FUN_00b882c3()
{
    return (f_84 >> 2) & 0x3f;
}
