// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_009166e0();
};
// FUNCTION: 009166e0
unsigned int Obj_ReadFirst::FUN_009166e0() { return *(unsigned int*)this; }
