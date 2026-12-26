// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00acbd50
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00acbd50();
};
// FUNCTION: 00acbd50
unsigned int Obj_ReadFirst::Havok_FUN_00acbd50() { return *(unsigned int*)this; }
