// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0066b660();
};
// FUNCTION: 0066b660
unsigned int Obj_ReadFirst::FUN_0066b660() { return *(unsigned int*)this; }
