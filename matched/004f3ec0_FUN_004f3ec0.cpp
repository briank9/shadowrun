// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004f3ec0();
};
// FUNCTION: 004f3ec0
unsigned int Obj_ReadFirst::FUN_004f3ec0() { return *(unsigned int*)this; }
