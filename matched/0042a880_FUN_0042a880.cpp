// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0042a880();
};
// FUNCTION: 0042a880
unsigned int Obj_ReadFirst::FUN_0042a880() { return *(unsigned int*)this; }
