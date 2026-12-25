// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005ad850();
};
// FUNCTION: 005ad850
unsigned int Obj_ReadFirst::FUN_005ad850() { return *(unsigned int*)this; }
