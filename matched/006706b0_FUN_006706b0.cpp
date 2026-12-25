// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_006706b0();
};
// FUNCTION: 006706b0
unsigned int Obj_ReadFirst::FUN_006706b0() { return *(unsigned int*)this; }
