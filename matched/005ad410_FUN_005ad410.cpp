// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005ad410();
};
// FUNCTION: 005ad410
unsigned int Obj_ReadFirst::FUN_005ad410() { return *(unsigned int*)this; }
