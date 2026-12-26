// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Audio] Returns whether the 16-bit value at +0x20 of the object differs from 1.
// NAME: Wwise_Check_Field_009d5490
struct S {
    char pad_0[0x20];
    short f_20;
    bool Wwise_FUN_009d5490();
};

// FUNCTION: 009d5490
bool S::Wwise_FUN_009d5490()
{
    return f_20 != 1;
}
