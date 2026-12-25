// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00658950();
};
// FUNCTION: 00658950
unsigned int Obj_ReadFirst::FUN_00658950() { return *(unsigned int*)this; }
