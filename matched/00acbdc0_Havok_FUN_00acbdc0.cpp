// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x06 of the object (32 bytes each, list at +0x30).
// NAME: Havok_List_GetEntryField_00acbdc0
struct Havok_Strided {
    char pad_0[6];
    unsigned short count6;
    char* Slot32(void);
};

// FUNCTION: 00acbdc0
char* Havok_Strided::Slot32(void)
{
    return (char*)this + 0x30 + (count6 << 5);
}
