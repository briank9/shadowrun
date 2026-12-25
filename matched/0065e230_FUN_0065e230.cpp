// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0065e230();
};
// FUNCTION: 0065e230
unsigned int Obj_ReadFirst::FUN_0065e230() { return *(unsigned int*)this; }
