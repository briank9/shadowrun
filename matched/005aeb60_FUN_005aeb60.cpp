// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005aeb60();
};
// FUNCTION: 005aeb60
unsigned int Obj_ReadFirst::FUN_005aeb60() { return *(unsigned int*)this; }
