// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004104e0();
};
// FUNCTION: 004104e0
unsigned int Obj_ReadFirst::FUN_004104e0() { return *(unsigned int*)this; }
