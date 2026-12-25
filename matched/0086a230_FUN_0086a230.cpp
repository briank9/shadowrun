// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0086a230();
};
// FUNCTION: 0086a230
unsigned int Obj_ReadFirst::FUN_0086a230() { return *(unsigned int*)this; }
