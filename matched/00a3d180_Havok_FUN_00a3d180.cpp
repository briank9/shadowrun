// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Animation] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a3d180
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a3d180();
};
// FUNCTION: 00a3d180
unsigned int Obj_ReadFirst::Havok_FUN_00a3d180() { return *(unsigned int*)this; }
