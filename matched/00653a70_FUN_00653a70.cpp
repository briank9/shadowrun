// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00653a70();
};
// FUNCTION: 00653a70
unsigned int Obj_ReadFirst::FUN_00653a70() { return *(unsigned int*)this; }
