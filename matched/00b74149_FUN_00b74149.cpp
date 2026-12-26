// STATUS: MATCH (unlisted_3528)
// DOES: [UI] Sets the bits 1 in the value at +0x0c of the object and stores the argument at +0x08.
// NAME: Xui_Obj_SetValues_00b74149
struct I { char pad_0[8]; int i8; unsigned flags; void SetI(int v); };
// FUNCTION: 00b74149
void I::SetI(int v) { int t = v; flags |= 1; i8 = t; }
