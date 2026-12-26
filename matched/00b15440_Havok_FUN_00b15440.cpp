// STATUS: MATCH
// DOES: [Physics] Returns whether the byte at +0x17 of the object is not zero.
// NAME: Havok_Check_Field_00b15440
struct S {
    char pad_0[0x17];
    unsigned char f_17;
    bool Havok_FUN_00b15440();
};

// FUNCTION: 00b15440
bool S::Havok_FUN_00b15440()
{
    return f_17 != 0;
}
