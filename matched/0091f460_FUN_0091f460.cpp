// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0091f460();
};
// FUNCTION: 0091f460
unsigned int Obj_ReadFirst::FUN_0091f460() { return *(unsigned int*)this; }
