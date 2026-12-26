// STATUS: MATCH (unlisted_2609: float read, 8-byte element stride)
// DOES: [Containers] Returns the float in the list entry chosen by the argument (8 bytes each, list at +0x00 of the object).
// NAME: Havok_List_GetEntryField_00b35210
struct Elem {
    float f;
    int g;
};
struct S {
    Elem e[1];
    float Havok_FUN_00b35210(int i);
};

// FUNCTION: 00b35210
float S::Havok_FUN_00b35210(int i)
{
    return e[i].f;
}
