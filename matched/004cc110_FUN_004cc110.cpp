// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004cc110();
};
// FUNCTION: 004cc110
unsigned int Obj_ReadFirst::FUN_004cc110() { return *(unsigned int*)this; }
