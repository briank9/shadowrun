// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0057b590();
};
// FUNCTION: 0057b590
unsigned int Obj_ReadFirst::FUN_0057b590() { return *(unsigned int*)this; }
