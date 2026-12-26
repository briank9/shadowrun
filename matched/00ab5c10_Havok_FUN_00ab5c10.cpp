// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (80 bytes each) in the list at +0x00 of the object.
// NAME: Array_At80_00ab5c10
struct S {
    char* base;
    char* Havok_FUN_00ab5c10(int i);
};

// FUNCTION: 00ab5c10
char* S::Havok_FUN_00ab5c10(int i)
{
    return base + i * 80;
}
