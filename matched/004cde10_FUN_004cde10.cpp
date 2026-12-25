// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004cde10();
};
// FUNCTION: 004cde10
unsigned int Obj_ReadFirst::FUN_004cde10() { return *(unsigned int*)this; }
