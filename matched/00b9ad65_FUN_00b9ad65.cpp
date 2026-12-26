// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [UI] Returns the value at +0x00 of the object.
// NAME: Xui_GetValue_00_00b9ad65
struct Obj_ReadFirst {
    unsigned int FUN_00b9ad65();
};
// FUNCTION: 00b9ad65
unsigned int Obj_ReadFirst::FUN_00b9ad65() { return *(unsigned int*)this; }
