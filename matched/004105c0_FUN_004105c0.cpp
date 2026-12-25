// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004105c0();
};
// FUNCTION: 004105c0
unsigned int Obj_ReadFirst::FUN_004105c0() { return *(unsigned int*)this; }
