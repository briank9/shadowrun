// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005e8c00();
};
// FUNCTION: 005e8c00
unsigned int Obj_ReadFirst::FUN_005e8c00() { return *(unsigned int*)this; }
