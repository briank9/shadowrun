// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Reflection] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00aa1800
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00aa1800();
};
// FUNCTION: 00aa1800
unsigned int Obj_ReadFirst::Havok_FUN_00aa1800() { return *(unsigned int*)this; }
