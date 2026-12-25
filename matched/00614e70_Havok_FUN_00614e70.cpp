// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int Havok_FUN_00614e70();
};
// FUNCTION: 00614e70
unsigned int Obj_ReadFirst::Havok_FUN_00614e70() { return *(unsigned int*)this; }
