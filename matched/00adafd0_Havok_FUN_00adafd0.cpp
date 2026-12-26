// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the byte at +0x1a of the object (4 bytes each, list at +0x04).
// NAME: Havok_List_GetEntryField_00adafd0
struct S {
    char pad_0[0x1a];
    unsigned char f_1a;
    int FUN_00adafd0();
};

// FUNCTION: 00adafd0
int S::FUN_00adafd0()
{
    return *(int*)((char*)this + 4 + 4 * f_1a);
}
