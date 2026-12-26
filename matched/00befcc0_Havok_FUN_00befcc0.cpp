// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00befcc0
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00befcc0();
};
// FUNCTION: 00befcc0
unsigned int Obj_ReadFirst::Havok_FUN_00befcc0() { return *(unsigned int*)this; }
