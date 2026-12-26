// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x08 of the object minus the value at +0x04 is zero.
// NAME: Wwise_Check_Field_009a2050
struct S {
    char pad_0[0x4];
    unsigned f_4;
    unsigned f_8;
    int Wwise_FUN_009a2050() const;
};

// FUNCTION: 009a2050
int S::Wwise_FUN_009a2050() const
{
    return !(f_8 - f_4);
}
