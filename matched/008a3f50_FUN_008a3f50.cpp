// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008a3f50();
};
// FUNCTION: 008a3f50
unsigned int Obj_ReadFirst::FUN_008a3f50() { return *(unsigned int*)this; }
