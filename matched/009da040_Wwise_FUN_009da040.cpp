// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_009da040
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_009da040();
};
// FUNCTION: 009da040
unsigned int Obj_ReadFirst::Wwise_FUN_009da040() { return *(unsigned int*)this; }
