// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_00484740();
};
// FUNCTION: 00484740
unsigned int Obj_ReadFirst::FUN_00484740() { return *(unsigned int*)this; }
