// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00681c30();
};
// FUNCTION: 00681c30
unsigned int Obj_ReadFirst::FUN_00681c30() { return *(unsigned int*)this; }
