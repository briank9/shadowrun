// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00750b60();
};
// FUNCTION: 00750b60
unsigned int Obj_ReadFirst::FUN_00750b60() { return *(unsigned int*)this; }
