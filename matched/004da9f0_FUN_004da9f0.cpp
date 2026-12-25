// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004da9f0();
};
// FUNCTION: 004da9f0
unsigned int Obj_ReadFirst::FUN_004da9f0() { return *(unsigned int*)this; }
