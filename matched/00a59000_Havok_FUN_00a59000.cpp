// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the list entry chosen by the argument (52 bytes each, list at +0x34 of the object).
// NAME: Havok_List_GetEntryField_00a59000
struct E { int b[13]; };
struct S {
    char pad_0[0x34];
    E* f_34;
    E* Havok_FUN_00a59000(int);
};

// FUNCTION: 00a59000
E* S::Havok_FUN_00a59000(int i)
{
    return &f_34[i];
}
