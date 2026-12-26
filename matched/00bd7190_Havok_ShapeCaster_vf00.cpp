// STATUS: MATCH
// Dtor_ScalarDeleting_00404200: scalar deleting destructor shape. Calls the base cleanup (DestroyRefFields),
// then frees the object with the game heap when bit 0 of the flag argument is set. Returns this.
// FLAGS: /O2 /Gy
// DOES: [Animation] Deleting destructor of Havok::ShapeCaster: calls ShapeCaster_dtor (00bd6ed0); frees the memory of the object if asked to and returns it.
// NAME: ShapeCaster_DeletingDestructor
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Obj {
  void DestroyRefFields();
  void* ScalarDelete(unsigned char flags);
};

// FUNCTION: 00bd7190
void* Obj::ScalarDelete(unsigned char flags) {
  DestroyRefFields();
  if (flags & 1) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
