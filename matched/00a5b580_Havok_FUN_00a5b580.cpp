// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a5b580
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a5b580();
};
// FUNCTION: 00a5b580
unsigned int Obj_ReadFirst::Havok_FUN_00a5b580() { return *(unsigned int*)this; }
