// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [UI] Returns the value at +0x00 of the object.
// NAME: Xui_GetValue_00_00b8f146
struct Obj_ReadFirst {
    unsigned int FUN_00b8f146();
};
// FUNCTION: 00b8f146
unsigned int Obj_ReadFirst::FUN_00b8f146() { return *(unsigned int*)this; }
