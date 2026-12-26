// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_00992780
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_00992780();
};
// FUNCTION: 00992780
unsigned int Obj_ReadFirst::Wwise_FUN_00992780() { return *(unsigned int*)this; }
