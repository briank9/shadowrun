// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0085d440();
};
// FUNCTION: 0085d440
unsigned int Obj_ReadFirst::FUN_0085d440() { return *(unsigned int*)this; }
