// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_007a2950();
};
// FUNCTION: 007a2950
unsigned int Obj_ReadFirst::FUN_007a2950() { return *(unsigned int*)this; }
