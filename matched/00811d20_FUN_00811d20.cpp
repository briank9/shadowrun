// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00811d20();
};
// FUNCTION: 00811d20
unsigned int Obj_ReadFirst::FUN_00811d20() { return *(unsigned int*)this; }
