// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_006f8140();
};
// FUNCTION: 006f8140
unsigned int Obj_ReadFirst::FUN_006f8140() { return *(unsigned int*)this; }
