// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00951a00();
};
// FUNCTION: 00951a00
unsigned int Obj_ReadFirst::FUN_00951a00() { return *(unsigned int*)this; }
