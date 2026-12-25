// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00582fe0();
};
// FUNCTION: 00582fe0
unsigned int Obj_ReadFirst::FUN_00582fe0() { return *(unsigned int*)this; }
