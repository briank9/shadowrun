// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_006f5010();
};
// FUNCTION: 006f5010
unsigned int Obj_ReadFirst::FUN_006f5010() { return *(unsigned int*)this; }
