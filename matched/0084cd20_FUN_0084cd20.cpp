// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0084cd20();
};
// FUNCTION: 0084cd20
unsigned int Obj_ReadFirst::FUN_0084cd20() { return *(unsigned int*)this; }
