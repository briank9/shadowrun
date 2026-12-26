// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a6a7c0
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a6a7c0();
};
// FUNCTION: 00a6a7c0
unsigned int Obj_ReadFirst::Havok_FUN_00a6a7c0() { return *(unsigned int*)this; }
