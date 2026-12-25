// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00628730();
};
// FUNCTION: 00628730
unsigned int Obj_ReadFirst::Havok_FUN_00628730() { return *(unsigned int*)this; }
