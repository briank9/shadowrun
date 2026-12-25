// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008a4080();
};
// FUNCTION: 008a4080
unsigned int Obj_ReadFirst::FUN_008a4080() { return *(unsigned int*)this; }
