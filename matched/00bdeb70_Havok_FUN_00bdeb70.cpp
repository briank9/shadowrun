// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00bdeb70
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00bdeb70();
};
// FUNCTION: 00bdeb70
unsigned int Obj_ReadFirst::Havok_FUN_00bdeb70() { return *(unsigned int*)this; }
