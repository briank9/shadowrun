// STATUS: 37.3% stdcall handle release+notify; helper takes its buffer in eax (register ABI), not reproduced; ebx/esi register use differs
// FLAGS: /O1 /Gy
struct Local20 { int d[5]; };
int __stdcall FUN_00b75ba6(int h);
int __stdcall Resource_InvokeChainForHandle(int x, Local20* b);
void __stdcall Xui_NotifyHandle(int x, int v);
static __declspec(noinline) void Helper(Local20* b) { b->d[0] = 0; }

// FUNCTION: 00b8aa67
void __stdcall Xui_ReleaseHandleAndNotify(int h) {
  int x = FUN_00b75ba6(h);
  Local20 buf;
  Helper(&buf);
  Resource_InvokeChainForHandle(x, &buf);
  if (h != 0) {
    Xui_NotifyHandle(x, 0);
  }
}
