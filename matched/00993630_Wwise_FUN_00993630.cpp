// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_00993630
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_00993630();
};
// FUNCTION: 00993630
unsigned int Obj_ReadFirst::Wwise_FUN_00993630() { return *(unsigned int*)this; }
