// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004ead50();
};
// FUNCTION: 004ead50
unsigned int Obj_ReadFirst::FUN_004ead50() { return *(unsigned int*)this; }
