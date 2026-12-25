// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00634cd0();
};
// FUNCTION: 00634cd0
unsigned int Obj_ReadFirst::FUN_00634cd0() { return *(unsigned int*)this; }
