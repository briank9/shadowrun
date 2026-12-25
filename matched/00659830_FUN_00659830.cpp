// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00659830();
};
// FUNCTION: 00659830
unsigned int Obj_ReadFirst::FUN_00659830() { return *(unsigned int*)this; }
