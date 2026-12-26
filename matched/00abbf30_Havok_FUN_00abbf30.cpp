// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (16 bytes each, list at +0x28 of the object).
// NAME: Havok_List_GetEntryField_00abbf30
struct E { int b[4]; };
struct S {
    char pad_0[0x28];
    E* f_28;
    E* Havok_FUN_00abbf30(int);
};

// FUNCTION: 00abbf30
E* S::Havok_FUN_00abbf30(int i)
{
    return &f_28[i];
}
