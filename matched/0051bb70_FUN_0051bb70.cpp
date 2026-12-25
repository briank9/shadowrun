// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0051bb70();
};
// FUNCTION: 0051bb70
unsigned int Obj_ReadFirst::FUN_0051bb70() { return *(unsigned int*)this; }
