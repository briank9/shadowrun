// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00ab1310
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00ab1310();
};
// FUNCTION: 00ab1310
unsigned int Obj_ReadFirst::Havok_FUN_00ab1310() { return *(unsigned int*)this; }
