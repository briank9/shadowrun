// STATUS: MATCH
// DOES: [Physics] Returns the low 14 bits of the 16-bit value at +0x06 of the object.
// NAME: Havok_GetBits_00ac3200
struct Obj {
    char pad_0[6];
    unsigned short f_6;
    int FUN_00ac3200();
};

// FUNCTION: 00ac3200
int Obj::FUN_00ac3200()
{
    return f_6 & 0x3fff;
}
