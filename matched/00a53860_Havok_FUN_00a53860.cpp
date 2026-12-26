// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the argument (16 bytes each, list at +0x20 of the object).
// NAME: Havok_List_GetEntryField_00a53860
struct S {
    char* Havok_FUN_00a53860(int i);
};

// FUNCTION: 00a53860
char* S::Havok_FUN_00a53860(int i)
{
    return (char*)this + (i + 2) * 16;
}
