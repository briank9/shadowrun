// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0093f280();
};
// FUNCTION: 0093f280
unsigned int Obj_ReadFirst::FUN_0093f280() { return *(unsigned int*)this; }
