// STATUS: MATCH (second call takes a3, not a2)
// FLAGS: /O1 /Gy
// DOES: [UI] Property getter "Text" of a menu control.
// NAME: XuiControl_GetPropText
int __stdcall Stage1_00b7c8bf(int a);
int __stdcall Stage2_00b7c8bf(int a, int b);
// FUNCTION: 00b7c8bf
int __stdcall Chain_00b7c8bf(int a1, int a2, int a3) {
  int r = Stage1_00b7c8bf(a2);
  return Stage2_00b7c8bf(a3, r);
}
