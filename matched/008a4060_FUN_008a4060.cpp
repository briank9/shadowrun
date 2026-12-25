// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008a4060();
};
// FUNCTION: 008a4060
unsigned int Obj_ReadFirst::FUN_008a4060() { return *(unsigned int*)this; }
