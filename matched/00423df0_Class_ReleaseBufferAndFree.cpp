// STATUS: MATCH
// DOES: [Core] Destroys a tree entry with the array inside it and, when asked, frees its memory.
// NAME: TreeEntryArray_DeletingDestructor_00423df0
// Class_ReleaseBufferAndFree: scalar deleting destructor: the buffer member at +0x14 frees itself (game heap) and
// clears its three pointers, then free this with the game heap when bit 0 of the flags is set.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Vec {
  void* first;
  void* last;
  void* end;
  ~Vec() {
    if (first != 0) Mem_FreeOrRelease(first, g_heap);
    first = 0;
    last = 0;
    end = 0;
  }
};
struct Obj {
  int pad_0[0x14 / 4];
  Vec m_vec;                                           // +0x14
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 00423df0
void* Obj::ScalarDelete(unsigned int flags) {
  m_vec.~Vec();
  if (flags & 1)
    Mem_FreeOrRelease(this, g_heap);
  return this;
}
