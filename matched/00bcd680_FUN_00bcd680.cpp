// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the value at +0x08 of the object is zero.
// NAME: Check_Field_00bcd680
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_00bcd680();
};

// FUNCTION: 00bcd680
bool S::FUN_00bcd680()
{
    return f_8 == 0;
}
