// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0068d600();
};
// FUNCTION: 0068d600
unsigned int Obj_ReadFirst::FUN_0068d600() { return *(unsigned int*)this; }
