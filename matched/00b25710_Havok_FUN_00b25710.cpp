// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00b25710
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00b25710();
};
// FUNCTION: 00b25710
unsigned int Obj_ReadFirst::Havok_FUN_00b25710() { return *(unsigned int*)this; }
