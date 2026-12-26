// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a58e60
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a58e60();
};
// FUNCTION: 00a58e60
unsigned int Obj_ReadFirst::Havok_FUN_00a58e60() { return *(unsigned int*)this; }
