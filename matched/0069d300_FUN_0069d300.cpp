// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0069d300();
};
// FUNCTION: 0069d300
unsigned int Obj_ReadFirst::FUN_0069d300() { return *(unsigned int*)this; }
