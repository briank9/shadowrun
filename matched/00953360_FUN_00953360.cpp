// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00953360();
};
// FUNCTION: 00953360
unsigned int Obj_ReadFirst::FUN_00953360() { return *(unsigned int*)this; }
