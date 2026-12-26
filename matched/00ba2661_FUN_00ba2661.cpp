// STATUS: MATCH (automatch: twin of 00b9a60a)
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument, the value at +0x04 of the argument, the value at +0x08 of the argument and the value at +0x0c of the argument.
// NAME: Xui_Obj_ClearValues_00ba2661
// FUNCTION: 00ba2661
void __stdcall FUN_00ba2661(int* p) {
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
}
