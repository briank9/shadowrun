// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008d6fe0();
};
// FUNCTION: 008d6fe0
unsigned int Obj_ReadFirst::FUN_008d6fe0() { return *(unsigned int*)this; }
