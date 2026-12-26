// STATUS: MATCH (automatch: twin of 00bd91d0)
// DOES: [Containers] Returns the address of the entry with the given number (64 bytes each) in the list at +0x00 of the object.
// NAME: Array_At64_00b5d790
struct Array64 {
    char* base;
    char* GetElement0x40(int i);
};

// FUNCTION: 00b5d790
char* Array64::GetElement0x40(int i)
{
    return base + i * 64;
}
