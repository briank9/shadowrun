// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00af9f10
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00af9f10();
};
// FUNCTION: 00af9f10
unsigned int Obj_ReadFirst::Havok_FUN_00af9f10() { return *(unsigned int*)this; }
