// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00609e10();
};
// FUNCTION: 00609e10
unsigned int Obj_ReadFirst::FUN_00609e10() { return *(unsigned int*)this; }
