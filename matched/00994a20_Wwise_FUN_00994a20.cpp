// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_00994a20
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_00994a20();
};
// FUNCTION: 00994a20
unsigned int Obj_ReadFirst::Wwise_FUN_00994a20() { return *(unsigned int*)this; }
