// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008da690();
};
// FUNCTION: 008da690
unsigned int Obj_ReadFirst::FUN_008da690() { return *(unsigned int*)this; }
