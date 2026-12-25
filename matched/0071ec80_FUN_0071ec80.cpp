// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0071ec80();
};
// FUNCTION: 0071ec80
unsigned int Obj_ReadFirst::FUN_0071ec80() { return *(unsigned int*)this; }
