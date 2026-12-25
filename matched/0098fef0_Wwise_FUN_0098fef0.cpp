// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_0098fef0();
};
// FUNCTION: 0098fef0
unsigned int Obj_ReadFirst::Wwise_FUN_0098fef0() { return *(unsigned int*)this; }
