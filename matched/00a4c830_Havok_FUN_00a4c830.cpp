// STATUS: MATCH
// DOES: [Reflection] Writes whether the value at +0x04 of the object is not zero to the place given by the argument and returns the argument.
// NAME: Havok_Check_ToResult_00a4c830
struct Havok_Flag {
    char pad_0[4];
    int f4;
    unsigned char* Get(unsigned char* out);
};

// FUNCTION: 00a4c830
unsigned char* Havok_Flag::Get(unsigned char* out)
{
    *out = f4 != 0;
    return out;
}
