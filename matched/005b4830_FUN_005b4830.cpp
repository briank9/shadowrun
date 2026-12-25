// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_005b4830();
};
// FUNCTION: 005b4830
unsigned int Obj_ReadFirst::FUN_005b4830() { return *(unsigned int*)this; }
