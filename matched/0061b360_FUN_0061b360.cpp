// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0061b360();
};
// FUNCTION: 0061b360
unsigned int Obj_ReadFirst::FUN_0061b360() { return *(unsigned int*)this; }
