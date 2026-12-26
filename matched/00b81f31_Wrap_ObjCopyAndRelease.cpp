// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Obj_CopyAndReleaseChild (00b88fb5) with the second argument and the third argument and returns its result; used by Xui_HitTestEntry and 4 more functions.
// FUNCTION: 00b81f31
void __stdcall Obj_CopyAndReleaseChild(void* a, void* b);

// FUNCTION: 00b81f31
void __stdcall Wrap_ObjCopyAndRelease(int a, void* b, void* c) {
  Obj_CopyAndReleaseChild(b, c);
}
