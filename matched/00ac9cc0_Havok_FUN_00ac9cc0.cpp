// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00ac9cc0
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00ac9cc0();
};
// FUNCTION: 00ac9cc0
unsigned int Obj_ReadFirst::Havok_FUN_00ac9cc0() { return *(unsigned int*)this; }
