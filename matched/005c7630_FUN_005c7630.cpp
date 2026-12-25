// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005c7630();
};
// FUNCTION: 005c7630
unsigned int Obj_ReadFirst::FUN_005c7630() { return *(unsigned int*)this; }
