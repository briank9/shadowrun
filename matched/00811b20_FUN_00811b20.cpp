// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00811b20();
};
// FUNCTION: 00811b20
unsigned int Obj_ReadFirst::FUN_00811b20() { return *(unsigned int*)this; }
