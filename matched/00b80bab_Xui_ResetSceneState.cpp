// STATUS: 40.3% original copies the lookup result to ecx before test (2 bytes longer); zeroing shape otherwise matches
// FLAGS: /O1 /Oy- /Gy /GS-
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern int g_xuiRoot;
int __stdcall Lookup_ResolveHandleToValue(int handle, int root);
void __stdcall Xui_UpdateNormalStates(int* st);

// FUNCTION: 00b80bab
int __stdcall Xui_ResetSceneState(int handle) {
  int st[4];
  int r = Lookup_ResolveHandleToValue(handle, g_xuiRoot);
  int c = r;
  if (c == 0) return 0x80300016;
  st[0] = 0;
  memset(&st[1], 0, 12);
  Xui_UpdateNormalStates(st);
  return 0;
}
