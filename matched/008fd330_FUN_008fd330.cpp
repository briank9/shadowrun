// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008fd330();
};
// FUNCTION: 008fd330
unsigned int Obj_ReadFirst::FUN_008fd330() { return *(unsigned int*)this; }
