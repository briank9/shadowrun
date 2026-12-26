// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (112 bytes each, list at +0x40 of the object).
// NAME: Havok_List_GetEntryField_00a5a830
struct E { int b[28]; };
struct S {
    char pad_0[0x40];
    E* f_40;
    E* Havok_FUN_00a5a830(int);
};

// FUNCTION: 00a5a830
E* S::Havok_FUN_00a5a830(int i)
{
    return &f_40[i];
}
