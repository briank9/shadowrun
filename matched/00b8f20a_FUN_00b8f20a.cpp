// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [UI] Returns the value at +0x00 of the object.
// NAME: Xui_GetValue_00_00b8f20a
struct Obj_ReadFirst {
    unsigned int FUN_00b8f20a();
};
// FUNCTION: 00b8f20a
unsigned int Obj_ReadFirst::FUN_00b8f20a() { return *(unsigned int*)this; }
