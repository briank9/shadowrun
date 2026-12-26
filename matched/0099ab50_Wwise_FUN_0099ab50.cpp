// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_0099ab50
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_0099ab50();
};
// FUNCTION: 0099ab50
unsigned int Obj_ReadFirst::Wwise_FUN_0099ab50() { return *(unsigned int*)this; }
