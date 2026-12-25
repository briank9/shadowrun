// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008c6a60();
};
// FUNCTION: 008c6a60
unsigned int Obj_ReadFirst::FUN_008c6a60() { return *(unsigned int*)this; }
