// STATUS: MATCH
// DOES: [Core] Returns the value at +0x08 of the object with all bits turned over; used by Havok_Crc32SerializeTree and 1 more function.
struct Class_GetInvertedMask8_Obj {
    char pad_0[8];
    unsigned int field_8;
    unsigned int GetInvertedMask8();
};

// FUNCTION: 00a513c0
unsigned int Class_GetInvertedMask8_Obj::GetInvertedMask8()
{
    return ~field_8;
}
