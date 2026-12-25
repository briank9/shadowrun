// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_0098fe60();
};
// FUNCTION: 0098fe60
unsigned int Obj_ReadFirst::Wwise_FUN_0098fe60() { return *(unsigned int*)this; }
