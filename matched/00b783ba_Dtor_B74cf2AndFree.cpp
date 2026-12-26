// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destroys the data of a nine-grid image.
// NAME: XuiNineGrid_Destroy
// If the object is non-null, runs its Finalize and frees it; always returns 0.
void __stdcall Mem_Free(void* p);

struct Obj {
  void Finalize();
};

// FUNCTION: 00b783ba
int __stdcall Free_WithFinalizer(Obj* p) {
  if (p) {
    p->Finalize();
    Mem_Free(p);
  }
  return 0;
}
