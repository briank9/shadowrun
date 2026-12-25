// STATUS: MATCH
// DOES: [Core] Deleting destructor: destroys the object with its destructor and frees the memory if asked to.
// Dtor_ScalarDeleting_00404200: scalar deleting destructor shape. Calls the base cleanup (DestroyRefFields),
// then frees the object with the game heap when bit 0 of the flag argument is set. Returns this.
// FLAGS: /O2 /Gy
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Obj {
  void DestroyRefFields();
  void* ScalarDelete(unsigned char flags);
};

// FUNCTION: 006da690
void* Obj::ScalarDelete(unsigned char flags) {
  DestroyRefFields();
  if (flags & 1) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
