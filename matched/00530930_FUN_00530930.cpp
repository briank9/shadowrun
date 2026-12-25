// STATUS: MATCH
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00530930();
};
// FUNCTION: 00530930
unsigned int Obj_ReadFirst::FUN_00530930() { return *(unsigned int*)this; }
