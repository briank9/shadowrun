// STATUS: MATCH
// DOES: [Physics] Writes whether the value at +0x08 of the object is not zero to the place given by the argument and returns the argument.
// NAME: Havok_Check_ToResult_00b56b50
struct Havok_Flag8 {
    char pad_0[8];
    int f8;
    bool* Get(bool* out);
};

// FUNCTION: 00b56b50
bool* Havok_Flag8::Get(bool* out)
{
    *out = f8 != 0;
    return out;
}
