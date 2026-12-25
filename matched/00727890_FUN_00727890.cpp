// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00727890();
};
// FUNCTION: 00727890
unsigned int Obj_ReadFirst::FUN_00727890() { return *(unsigned int*)this; }
