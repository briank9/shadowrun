// STATUS: MATCH
// DOES: [Physics] Returns the byte at the address the argument plus the value at +0x00 of the object.
// NAME: Havok_Get_Computed_00acbe00
struct Havok_Indexed {
    int index;
    unsigned char ByteAt(unsigned char* p);
};

// FUNCTION: 00acbe00
unsigned char Havok_Indexed::ByteAt(unsigned char* p)
{
    return p[index];
}
