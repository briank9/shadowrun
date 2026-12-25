// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00476330();
};
// FUNCTION: 00476330
unsigned int Obj_ReadFirst::FUN_00476330() { return *(unsigned int*)this; }
