// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_009b1e90
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_009b1e90();
};
// FUNCTION: 009b1e90
unsigned int Obj_ReadFirst::Wwise_FUN_009b1e90() { return *(unsigned int*)this; }
