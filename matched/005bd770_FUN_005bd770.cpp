// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005bd770();
};
// FUNCTION: 005bd770
unsigned int Obj_ReadFirst::FUN_005bd770() { return *(unsigned int*)this; }
