// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00befcd0
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00befcd0();
};
// FUNCTION: 00befcd0
unsigned int Obj_ReadFirst::Havok_FUN_00befcd0() { return *(unsigned int*)this; }
