// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00743c40();
};
// FUNCTION: 00743c40
unsigned int Obj_ReadFirst::FUN_00743c40() { return *(unsigned int*)this; }
