// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Audio] Returns the value at +0x00 of the object.
// NAME: Wwise_GetValue_00_009c5690
struct Obj_ReadFirst {
    unsigned int Wwise_FUN_009c5690();
};
// FUNCTION: 009c5690
unsigned int Obj_ReadFirst::Wwise_FUN_009c5690() { return *(unsigned int*)this; }
