// STATUS: PARTIAL (39.0%, VS2005)
// FUNCTION: 0x00b8aa67
// FLAGS: /O1 /Gy /Oy-
struct Local20 { int d[5]; };
int __stdcall FUN_00b75ba6(int h);
int __stdcall Resource_InvokeChainForHandle(int x, Local20* b);
void __stdcall Xui_NotifyHandle(int x, int v);
void __stdcall Rec_InitTag18Zeroed(Local20* b);

void __stdcall Xui_ReleaseHandleAndNotify(int h) {
  int x = FUN_00b75ba6(h);
  Local20 buf;
  Rec_InitTag18Zeroed(&buf);
  Resource_InvokeChainForHandle(x, &buf);
  if (h != 0) {
    Xui_NotifyHandle(x, 0);
  }
}
