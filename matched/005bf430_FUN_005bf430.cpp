// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005bf430();
};
// FUNCTION: 005bf430
unsigned int Obj_ReadFirst::FUN_005bf430() { return *(unsigned int*)this; }
