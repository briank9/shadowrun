// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Copies 16 bytes from +0x44 of the object to the argument and returns 0; used by XuiObject_Call_00b89565.
// NAME: Xui_Obj_Copy_00b89565
struct C16_00b89565 { int a, b, c, d; };
struct Src_00b89565 { char pad_0[0x44]; C16_00b89565 v; int Copy(C16_00b89565* out); };
// FUNCTION: 00b89565
int Src_00b89565::Copy(C16_00b89565* out) { *out = v; return 0; }
