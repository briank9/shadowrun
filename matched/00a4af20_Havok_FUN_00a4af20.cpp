// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Debug] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a4af20
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00a4af20();
};
// FUNCTION: 00a4af20
unsigned int Obj_ReadFirst::Havok_FUN_00a4af20() { return *(unsigned int*)this; }
