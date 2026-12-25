// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008fdcc0();
};
// FUNCTION: 008fdcc0
unsigned int Obj_ReadFirst::FUN_008fdcc0() { return *(unsigned int*)this; }
