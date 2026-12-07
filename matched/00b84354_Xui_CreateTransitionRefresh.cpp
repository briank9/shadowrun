// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Query_ElementValueByName(int name);
int __stdcall Xui_CreateTransition(int name, int value, int flags, int extra);

// FUNCTION: 00b84354
int __stdcall Xui_CreateTransitionRefresh(int name) {
  char* p = (char*)Query_ElementValueByName(name);
  int r;
  if (p == 0) r = 0x8030000a;
  else r = Xui_CreateTransition(name, *(int*)(p + 0x2c), 1, 0);
  return r;
}
