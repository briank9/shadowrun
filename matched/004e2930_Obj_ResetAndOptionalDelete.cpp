// STATUS: MATCH
// DOES: [Audio] Destroys the record of an opened sound package with its checksums, and frees it when asked to.
// NAME: SoundPackageFile_DeletingDestructor
// Class_ReleaseBufferAndFree: scalar deleting destructor: the buffer member at +0x1c frees itself (game heap) and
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
  int pad_0[0x1c / 4];
  Vec m_vec;                                           // +0x1c
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 004e2930
void* Obj::ScalarDelete(unsigned int flags) {
  m_vec.~Vec();
  if (flags & 1)
    Mem_FreeOrRelease(this, g_heap);
  return this;
}
