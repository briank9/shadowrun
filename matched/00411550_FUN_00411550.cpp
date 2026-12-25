// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00411550();
};
// FUNCTION: 00411550
unsigned int Obj_ReadFirst::FUN_00411550() { return *(unsigned int*)this; }
