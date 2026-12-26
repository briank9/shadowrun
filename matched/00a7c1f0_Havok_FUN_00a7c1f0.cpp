// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (16 bytes each) in the list at +0x00 of the object.
// NAME: Array_At16_00a7c1f0
struct HvIndexed {
    char* FUN_00a7c1f0(int i) const;
};

// FUNCTION: 00a7c1f0
char* HvIndexed::FUN_00a7c1f0(int i) const
{
    return (char*)this + (i << 4);
}
