// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00750b90();
};
// FUNCTION: 00750b90
unsigned int Obj_ReadFirst::FUN_00750b90() { return *(unsigned int*)this; }
