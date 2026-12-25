// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_006a0770();
};
// FUNCTION: 006a0770
unsigned int Obj_ReadFirst::FUN_006a0770() { return *(unsigned int*)this; }
