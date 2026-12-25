// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_006f8130();
};
// FUNCTION: 006f8130
unsigned int Obj_ReadFirst::FUN_006f8130() { return *(unsigned int*)this; }
