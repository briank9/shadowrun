// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [UI] Returns the value at +0x00 of the object.
// NAME: Xui_GetValue_00_00b99b4f
struct Obj_ReadFirst {
    unsigned int FUN_00b99b4f();
};
// FUNCTION: 00b99b4f
unsigned int Obj_ReadFirst::FUN_00b99b4f() { return *(unsigned int*)this; }
