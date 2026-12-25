// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0050e930();
};
// FUNCTION: 0050e930
unsigned int Obj_ReadFirst::FUN_0050e930() { return *(unsigned int*)this; }
