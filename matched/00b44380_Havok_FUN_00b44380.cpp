// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Animation] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00b44380
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00b44380();
};
// FUNCTION: 00b44380
unsigned int Obj_ReadFirst::Havok_FUN_00b44380() { return *(unsigned int*)this; }
