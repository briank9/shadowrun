// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0074a390();
};
// FUNCTION: 0074a390
unsigned int Obj_ReadFirst::FUN_0074a390() { return *(unsigned int*)this; }
