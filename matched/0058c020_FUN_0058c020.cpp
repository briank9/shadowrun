// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0058c020();
};
// FUNCTION: 0058c020
unsigned int Obj_ReadFirst::FUN_0058c020() { return *(unsigned int*)this; }
