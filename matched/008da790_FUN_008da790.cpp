// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008da790();
};
// FUNCTION: 008da790
unsigned int Obj_ReadFirst::FUN_008da790() { return *(unsigned int*)this; }
