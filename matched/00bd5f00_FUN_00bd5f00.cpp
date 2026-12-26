// STATUS: MATCH (automatch: template fieldeq)
// DOES: [Animation] Returns whether the value at +0x04 of the object equals the value at +0x08.
// NAME: Check_Field_00bd5f00
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    bool FUN_00bd5f00();
};

// FUNCTION: 00bd5f00
bool S::FUN_00bd5f00()
{
    return f_4 == f_8;
}
