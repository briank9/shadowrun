// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is not zero, calls Class_ReleaseAndReset (00b73e59) on the argument and frees the argument; then returns 0; its address is used by Xui_RegisterElementTypes.
// If the object is non-null, runs its Finalize and frees it; always returns 0.
void __stdcall Mem_Free(void* p);

struct Obj {
  void Finalize();
};

// FUNCTION: 00b77fae
int __stdcall Free_WithFinalizer(Obj* p) {
  if (p) {
    p->Finalize();
    Mem_Free(p);
  }
  return 0;
}
