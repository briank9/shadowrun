// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00505d30();
};
// FUNCTION: 00505d30
unsigned int Obj_ReadFirst::FUN_00505d30() { return *(unsigned int*)this; }
