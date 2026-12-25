// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0053a400();
};
// FUNCTION: 0053a400
unsigned int Obj_ReadFirst::FUN_0053a400() { return *(unsigned int*)this; }
