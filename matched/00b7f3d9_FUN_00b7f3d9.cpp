// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [UI] Returns the value at +0x00 of the object.
// NAME: Xui_GetValue_00_00b7f3d9
struct Obj_ReadFirst {
    unsigned int FUN_00b7f3d9();
};
// FUNCTION: 00b7f3d9
unsigned int Obj_ReadFirst::FUN_00b7f3d9() { return *(unsigned int*)this; }
