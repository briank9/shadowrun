// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00727880();
};
// FUNCTION: 00727880
unsigned int Obj_ReadFirst::FUN_00727880() { return *(unsigned int*)this; }
