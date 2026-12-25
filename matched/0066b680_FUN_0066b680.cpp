// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0066b680();
};
// FUNCTION: 0066b680
unsigned int Obj_ReadFirst::FUN_0066b680() { return *(unsigned int*)this; }
