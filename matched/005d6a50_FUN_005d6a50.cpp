// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005d6a50();
};
// FUNCTION: 005d6a50
unsigned int Obj_ReadFirst::FUN_005d6a50() { return *(unsigned int*)this; }
