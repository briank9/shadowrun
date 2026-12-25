// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0057b4f0();
};
// FUNCTION: 0057b4f0
unsigned int Obj_ReadFirst::FUN_0057b4f0() { return *(unsigned int*)this; }
