// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005d96f0();
};
// FUNCTION: 005d96f0
unsigned int Obj_ReadFirst::FUN_005d96f0() { return *(unsigned int*)this; }
