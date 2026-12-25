// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_007c2d10();
};
// FUNCTION: 007c2d10
unsigned int Obj_ReadFirst::FUN_007c2d10() { return *(unsigned int*)this; }
