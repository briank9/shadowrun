// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_007bfc50();
};
// FUNCTION: 007bfc50
unsigned int Obj_ReadFirst::FUN_007bfc50() { return *(unsigned int*)this; }
