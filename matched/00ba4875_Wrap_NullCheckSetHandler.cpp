// STATUS: 27.3% still differs: original loads the param into ecx (mov ecx,[esp+4]; test ecx,ecx) and shares one ret 0xc; ours compares in memory and duplicates ret
int __stdcall Obj_SetHandlerAndInit(int a, int b);

// FUNCTION: 00ba4875
int __stdcall Wrap_NullCheckSetHandler(int p, int a, int b) {
  int r;
  if (p == 0) {
    r = 0x80070057;
  } else {
    r = Obj_SetHandlerAndInit(a, b);
  }
  return r;
}
