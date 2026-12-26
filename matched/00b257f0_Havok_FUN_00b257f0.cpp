// STATUS: MATCH (automatch: twin of 00bd91b0)
// DOES: [Containers] Returns the address of the entry with the given number (16 bytes each) in the list at +0x00 of the object.
// NAME: Array_At16_00b257f0
struct Array16 {
    char* base;
    char* ElementAddr16(int i);
};

// FUNCTION: 00b257f0
char* Array16::ElementAddr16(int i)
{
    return base + i * 16;
}
