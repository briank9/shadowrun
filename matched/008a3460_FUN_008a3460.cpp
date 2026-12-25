// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008a3460();
};
// FUNCTION: 008a3460
unsigned int Obj_ReadFirst::FUN_008a3460() { return *(unsigned int*)this; }
