// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Audio] Returns whether the value at +0x08 of the object minus the value at +0x04 is zero.
// NAME: Wwise_Check_Field_009dde40
struct S {
    int f_0;
    int f_4;
    int f_8;
    bool Wwise_FUN_009dde40() const;
};

// FUNCTION: 009dde40
bool S::Wwise_FUN_009dde40() const
{
    return (f_8 - f_4) == 0;
}
