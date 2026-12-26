// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a8dbd0
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a8dbd0();
};
// FUNCTION: 00a8dbd0
unsigned int Obj_ReadFirst::Havok_FUN_00a8dbd0() { return *(unsigned int*)this; }
