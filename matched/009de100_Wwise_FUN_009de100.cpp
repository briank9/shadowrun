// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_009de100
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_009de100();
};
// FUNCTION: 009de100
unsigned int Obj_ReadFirst::Wwise_FUN_009de100() { return *(unsigned int*)this; }
