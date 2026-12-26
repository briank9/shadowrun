// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Reflection] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a4c260
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a4c260();
};
// FUNCTION: 00a4c260
unsigned int Obj_ReadFirst::Havok_FUN_00a4c260() { return *(unsigned int*)this; }
