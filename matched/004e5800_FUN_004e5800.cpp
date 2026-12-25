// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Shared] Returns the first 32-bit value of the object.
struct Obj_ReadFirst {
    unsigned int FUN_004e5800();
};
// FUNCTION: 004e5800
unsigned int Obj_ReadFirst::FUN_004e5800() { return *(unsigned int*)this; }
