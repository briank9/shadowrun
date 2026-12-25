// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0067ad80();
};
// FUNCTION: 0067ad80
unsigned int Obj_ReadFirst::FUN_0067ad80() { return *(unsigned int*)this; }
