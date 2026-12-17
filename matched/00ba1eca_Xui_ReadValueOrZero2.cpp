// STATUS: 42.9% original takes buf in eax, &r in ebx and x on the stack (register-ABI callee); ours puts r in a param slot
// FLAGS: /O1 /Oy- /Gy /GS-
int __stdcall Resource_InvokeChainForHandle(int handle, char* buf);

__declspec(noinline) static void Msg(char* buf, int* r, int x) { buf[0] = (char)x; *r = x; }

// FUNCTION: 00ba1eca
int __stdcall Xui_ReadValueOrZero2(int handle, int x) {
  int r;
  char buf[0x14];
  Msg(buf, &r, x);
  if (Resource_InvokeChainForHandle(handle, buf) < 0)
    r = 0;
  return r;
}
