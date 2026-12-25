// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005514b0();
};
// FUNCTION: 005514b0
unsigned int Obj_ReadFirst::FUN_005514b0() { return *(unsigned int*)this; }
