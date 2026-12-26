// STATUS: MATCH
// DOES: [Physics] Returns the low 14 bits of the 16-bit value at +0x06 of the object.
// NAME: Havok_GetBits_00ac3220
struct W6Hold {
    char pad_0[6];
    unsigned short w;   // +6
    int Get() const;
};

// FUNCTION: 00ac3220
int W6Hold::Get() const
{
    return w & 0x3fff;
}
