// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0063df50();
};
// FUNCTION: 0063df50
unsigned int Obj_ReadFirst::FUN_0063df50() { return *(unsigned int*)this; }
