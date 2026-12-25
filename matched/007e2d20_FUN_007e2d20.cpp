// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_007e2d20();
};
// FUNCTION: 007e2d20
unsigned int Obj_ReadFirst::FUN_007e2d20() { return *(unsigned int*)this; }
