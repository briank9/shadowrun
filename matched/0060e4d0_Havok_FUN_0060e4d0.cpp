// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int Havok_FUN_0060e4d0();
};
// FUNCTION: 0060e4d0
unsigned int Obj_ReadFirst::Havok_FUN_0060e4d0() { return *(unsigned int*)this; }
