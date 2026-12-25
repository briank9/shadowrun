// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00531d00();
};
// FUNCTION: 00531d00
unsigned int Obj_ReadFirst::FUN_00531d00() { return *(unsigned int*)this; }
