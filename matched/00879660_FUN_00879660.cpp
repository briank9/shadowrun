// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00879660();
};
// FUNCTION: 00879660
unsigned int Obj_ReadFirst::FUN_00879660() { return *(unsigned int*)this; }
