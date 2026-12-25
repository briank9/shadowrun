// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005bb280();
};
// FUNCTION: 005bb280
unsigned int Obj_ReadFirst::FUN_005bb280() { return *(unsigned int*)this; }
