// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00551490();
};
// FUNCTION: 00551490
unsigned int Obj_ReadFirst::FUN_00551490() { return *(unsigned int*)this; }
