// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0077c210();
};
// FUNCTION: 0077c210
unsigned int Obj_ReadFirst::FUN_0077c210() { return *(unsigned int*)this; }
