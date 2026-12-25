// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0049da50();
};
// FUNCTION: 0049da50
unsigned int Obj_ReadFirst::FUN_0049da50() { return *(unsigned int*)this; }
