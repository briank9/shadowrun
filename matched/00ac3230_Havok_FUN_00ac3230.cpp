// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00ac3230
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00ac3230();
};
// FUNCTION: 00ac3230
unsigned int Obj_ReadFirst::Havok_FUN_00ac3230() { return *(unsigned int*)this; }
