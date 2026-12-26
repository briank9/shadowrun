// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Debug] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a4ae30
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a4ae30();
};
// FUNCTION: 00a4ae30
unsigned int Obj_ReadFirst::Havok_FUN_00a4ae30() { return *(unsigned int*)this; }
