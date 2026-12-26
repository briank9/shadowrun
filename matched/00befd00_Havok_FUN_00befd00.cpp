// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00befd00
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00befd00();
};
// FUNCTION: 00befd00
unsigned int Obj_ReadFirst::Havok_FUN_00befd00() { return *(unsigned int*)this; }
