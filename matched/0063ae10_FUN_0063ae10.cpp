// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0063ae10();
};
// FUNCTION: 0063ae10
unsigned int Obj_ReadFirst::FUN_0063ae10() { return *(unsigned int*)this; }
