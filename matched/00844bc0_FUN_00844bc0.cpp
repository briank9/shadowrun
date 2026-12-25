// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00844bc0();
};
// FUNCTION: 00844bc0
unsigned int Obj_ReadFirst::FUN_00844bc0() { return *(unsigned int*)this; }
