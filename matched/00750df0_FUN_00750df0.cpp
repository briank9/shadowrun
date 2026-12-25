// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00750df0();
};
// FUNCTION: 00750df0
unsigned int Obj_ReadFirst::FUN_00750df0() { return *(unsigned int*)this; }
