// STATUS: MATCH
// DOES: [Physics] Writes the value at +0x68 of the object to the place given by the argument.
// NAME: Havok_Value_Write_00c17b20
struct HkField68 {
    char pad_0[0x68];
    int f68;
    void GetF68(int* out);
};

// FUNCTION: 00c17b20
void HkField68::GetF68(int* out)
{
    *out = f68;
}
