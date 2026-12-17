// STATUS: MATCH (callee is a thiscall member on p1 (mov ecx,[esp+4]; test ecx))
// FLAGS: /O1 /Gy
struct XuiObj { int __thiscall Xui_SetDefaultsAndDraw(int a, float b, int c); };

// FUNCTION: 00ba5b9d
int __stdcall Wrap_NullCheckSetDefaultsDraw(XuiObj* p1, int p2, float p3, int p4) {
  int r;
  if (p1 == 0) r = 0x80070057;
  else r = p1->Xui_SetDefaultsAndDraw(p2, p3, p4);
  return r;
}
