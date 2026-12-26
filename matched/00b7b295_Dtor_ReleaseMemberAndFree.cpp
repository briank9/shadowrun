// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is not zero, calls Obj_ReleaseMember4 (00b76665) on the argument and frees the argument; then returns 0; its address is used by Xui_CreateElementByClass.
// If the object is non-null, runs its Finalize and frees it; always returns 0.
void __stdcall Mem_Free(void* p);

struct Obj {
  void Finalize();
};

// FUNCTION: 00b7b295
int __stdcall Free_WithFinalizer(Obj* p) {
  if (p) {
    p->Finalize();
    Mem_Free(p);
  }
  return 0;
}
