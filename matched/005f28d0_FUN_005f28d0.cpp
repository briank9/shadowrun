// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005f28d0();
};
// FUNCTION: 005f28d0
unsigned int Obj_ReadFirst::FUN_005f28d0() { return *(unsigned int*)this; }
