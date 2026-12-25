// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_007a5eb0();
};
// FUNCTION: 007a5eb0
unsigned int Obj_ReadFirst::FUN_007a5eb0() { return *(unsigned int*)this; }
