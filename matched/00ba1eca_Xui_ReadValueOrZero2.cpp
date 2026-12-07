// STATUS: 26.5% frame and call shape close; original pushes ebx (address of the result local), returns uninitialized slot
// FLAGS: /O1 /Oy- /Gy /GS-
int __stdcall Resource_InvokeChainForHandle(int handle, char* buf);

__declspec(noinline) static void Msg_ZeroInitByte7E5(char* buf, int x) {
  buf[0] = (char)x;
}

// FUNCTION: 00ba1eca
int __stdcall Xui_ReadValueOrZero2(int handle, int x) {
  int r;
  char buf[0x14];
  Msg_ZeroInitByte7E5(buf, x);
  if (Resource_InvokeChainForHandle(handle, buf) < 0)
    r = 0;
  return r;
}
