// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_0069b790();
};
// FUNCTION: 0069b790
unsigned int Obj_ReadFirst::FUN_0069b790() { return *(unsigned int*)this; }
