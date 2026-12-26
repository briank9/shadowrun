// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00bef370
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00bef370();
};
// FUNCTION: 00bef370
unsigned int Obj_ReadFirst::Havok_FUN_00bef370() { return *(unsigned int*)this; }
