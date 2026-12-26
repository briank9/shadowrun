// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_009a9da0
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_009a9da0();
};
// FUNCTION: 009a9da0
unsigned int Obj_ReadFirst::Wwise_FUN_009a9da0() { return *(unsigned int*)this; }
