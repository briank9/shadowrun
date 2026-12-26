// STATUS: MATCH
// DOES: [Containers] Returns the value at +0x04 of the list entry chosen by the argument (8 bytes each, list at +0x00 of the object).
// NAME: Havok_List_GetEntryField_00b49410
struct Pair {
    int a;
    int b;
};
struct S {
    Pair* f_0;
    int Havok_FUN_00b49410(int i);
};

// FUNCTION: 00b49410
int S::Havok_FUN_00b49410(int i)
{
    return f_0[i].b;
}
