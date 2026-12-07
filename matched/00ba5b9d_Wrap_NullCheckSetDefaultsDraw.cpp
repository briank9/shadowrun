// STATUS: 0
// FLAGS: /O1 /Gy
int __stdcall Xui_SetDefaultsAndDraw(int a, float b, int c);

// FUNCTION: 00ba5b9d
int __stdcall Wrap_NullCheckSetDefaultsDraw(int p1, int p2, float p3, int p4) {
  int r;
  if (p1 == 0) r = 0x80070057;
  else r = Xui_SetDefaultsAndDraw(p2, p3, p4);
  return r;
}
