// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b81f31
void __stdcall Obj_CopyAndReleaseChild(void* a, void* b);

// FUNCTION: 00b81f31
void __stdcall Wrap_ObjCopyAndRelease(int a, void* b, void* c) {
  Obj_CopyAndReleaseChild(b, c);
}
