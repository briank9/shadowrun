// STATUS: MATCH
// DOES: [Core] Frees the array that an object holds, and the object itself when asked.
// NAME: ArrayHolder_Delete_00914b80
// Class_ReleaseBufferAndFree: scalar deleting destructor: the buffer member at +0x38 frees itself (game heap) and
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
  int pad_0[0x38 / 4];
  Vec m_vec;                                           // +0x38
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 00914b80
void* Obj::ScalarDelete(unsigned int flags) {
  m_vec.~Vec();
  if (flags & 1)
    Mem_FreeOrRelease(this, g_heap);
  return this;
}
