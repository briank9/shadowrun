// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004b6720();
};
// FUNCTION: 004b6720
unsigned int Obj_ReadFirst::FUN_004b6720() { return *(unsigned int*)this; }
