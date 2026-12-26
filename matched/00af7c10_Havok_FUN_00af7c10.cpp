// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00af7c10
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00af7c10();
};
// FUNCTION: 00af7c10
unsigned int Obj_ReadFirst::Havok_FUN_00af7c10() { return *(unsigned int*)this; }
