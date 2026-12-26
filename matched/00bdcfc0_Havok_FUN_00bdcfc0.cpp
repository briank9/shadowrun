// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x02 of the object (64 bytes each, list at +0x14).
// NAME: Havok_List_GetEntryField_00bdcfc0
struct HkStrideObj {
    char pad_0[0x2];
    unsigned short stride;
    char* Element();
};

// FUNCTION: 00bdcfc0
char* HkStrideObj::Element()
{
    return (char*)this + 0x14 + ((unsigned int)stride << 6);
}
