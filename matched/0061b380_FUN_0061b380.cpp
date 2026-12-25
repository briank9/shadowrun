// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0061b380();
};
// FUNCTION: 0061b380
unsigned int Obj_ReadFirst::FUN_0061b380() { return *(unsigned int*)this; }
