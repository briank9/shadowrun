// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0087c990();
};
// FUNCTION: 0087c990
unsigned int Obj_ReadFirst::FUN_0087c990() { return *(unsigned int*)this; }
