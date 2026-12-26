// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a4a990
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a4a990();
};
// FUNCTION: 00a4a990
unsigned int Obj_ReadFirst::Havok_FUN_00a4a990() { return *(unsigned int*)this; }
