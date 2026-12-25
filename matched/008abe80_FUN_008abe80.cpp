// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008abe80();
};
// FUNCTION: 008abe80
unsigned int Obj_ReadFirst::FUN_008abe80() { return *(unsigned int*)this; }
