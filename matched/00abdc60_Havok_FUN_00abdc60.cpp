// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00abdc60
struct S {
    unsigned char f_0;
    int Havok_FUN_00abdc60();
};

// FUNCTION: 00abdc60
int S::Havok_FUN_00abdc60()
{
    return f_0;
}
