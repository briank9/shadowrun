// STATUS: MATCH (automatch: template bitget)
// DOES: [Audio] Returns bit 6 of the value at +0x88 of the object; virtual function 02 in the vtable 00f658c8 and 4 more classes.
// NAME: Wwise_GetBits_009da7f0
struct S {
    char pad_0[0x88];
    unsigned int f_88;
    unsigned int Wwise_FUN_009da7f0();
};

// FUNCTION: 009da7f0
unsigned int S::Wwise_FUN_009da7f0()
{
    return (f_88 >> 6) & 0x1;
}
