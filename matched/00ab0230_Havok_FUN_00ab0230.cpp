// STATUS: first draft (unlisted_3151)
// DOES: [Containers] Returns the address of the entry with the given number (16 bytes each) in the list at +0x00 of the object.
// NAME: Array_At16_00ab0230
struct S {
    char* Havok_FUN_00ab0230(int i);
};

// FUNCTION: 00ab0230
char* S::Havok_FUN_00ab0230(int i)
{
    return (char*)this + i * 16;
}
