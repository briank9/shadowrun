// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0084ce40();
};
// FUNCTION: 0084ce40
unsigned int Obj_ReadFirst::FUN_0084ce40() { return *(unsigned int*)this; }
