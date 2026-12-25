// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_006b1d30();
};
// FUNCTION: 006b1d30
unsigned int Obj_ReadFirst::FUN_006b1d30() { return *(unsigned int*)this; }
