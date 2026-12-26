// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (144 bytes each) in the list at +0x00 of the object.
// NAME: Array_At144
struct S {
    char* base;
    char* Havok_FUN_00b64560(int i);
};

// FUNCTION: 00b64560
char* S::Havok_FUN_00b64560(int i)
{
    return base + i * 144;
}
