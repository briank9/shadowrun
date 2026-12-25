// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_008f0a50();
};
// FUNCTION: 008f0a50
unsigned int Obj_ReadFirst::FUN_008f0a50() { return *(unsigned int*)this; }
