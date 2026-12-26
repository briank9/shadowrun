// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00b3b180
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00b3b180();
};
// FUNCTION: 00b3b180
unsigned int Obj_ReadFirst::Havok_FUN_00b3b180() { return *(unsigned int*)this; }
