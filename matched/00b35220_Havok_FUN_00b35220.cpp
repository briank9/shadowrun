// STATUS: MATCH (unlisted_2883: float read from 8-byte element array)
// DOES: [Containers] Returns the float in the list entry chosen by the argument (8 bytes each, list at +0x04 of the object).
// NAME: Havok_List_GetEntryField_00b35220
struct Float_Elem_Obj {
    struct Elem { int key; float f; };
    float Havok_FUN_00b35220(int i);
};
// FUNCTION: 00b35220
float Float_Elem_Obj::Havok_FUN_00b35220(int i) {
    return ((Elem*)this)[i].f;
}
