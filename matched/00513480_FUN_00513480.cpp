// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00513480();
};
// FUNCTION: 00513480
unsigned int Obj_ReadFirst::FUN_00513480() { return *(unsigned int*)this; }
