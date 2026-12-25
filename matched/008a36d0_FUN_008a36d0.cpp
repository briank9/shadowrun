// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008a36d0();
};
// FUNCTION: 008a36d0
unsigned int Obj_ReadFirst::FUN_008a36d0() { return *(unsigned int*)this; }
