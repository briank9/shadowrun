// STATUS: MATCH
// DOES: [Physics] Writes whether the value at +0x50 of the object is not zero to the place given by the argument and returns the argument.
// NAME: Havok_Check_ToResult_00b68620
struct Havok_Flag50 {
    char pad_0[0x50];
    int f50;
    bool* Get(bool* out);
};

// FUNCTION: 00b68620
bool* Havok_Flag50::Get(bool* out)
{
    *out = f50 != 0;
    return out;
}
