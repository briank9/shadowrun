// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00447d90();
};
// FUNCTION: 00447d90
unsigned int Obj_ReadFirst::FUN_00447d90() { return *(unsigned int*)this; }
