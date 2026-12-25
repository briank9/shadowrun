// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0072e510();
};
// FUNCTION: 0072e510
unsigned int Obj_ReadFirst::FUN_0072e510() { return *(unsigned int*)this; }
