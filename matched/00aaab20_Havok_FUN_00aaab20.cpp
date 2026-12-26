// STATUS: MATCH
// DOES: [Physics] Returns the low 14 bits of the 16-bit value at +0x06 of the object.
// NAME: Havok_GetBits_00aaab20
struct Obj {
    char pad_0[6];
    unsigned short f_6;
    int FUN_00aaab20();
};

// FUNCTION: 00aaab20
int Obj::FUN_00aaab20()
{
    return f_6 & 0x3fff;
}
