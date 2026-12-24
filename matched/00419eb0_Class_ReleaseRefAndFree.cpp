// STATUS: MATCH
// DOES: [Core] Destroys an object that holds a shared text and, when asked, frees its memory.
// NAME: TextHolder_DeletingDestructor_00419eb0
// Class_ReleaseRefAndFree: scalar deleting destructor: release the ref-counted buffer at +0xa4, free this with the
// game heap when bit 0 of the flags is set; returns this.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct RefBuf {
  int data;
  ~RefBuf() {
    if (data != 0) {
      if (InterlockedDecrement((long*)(data - 4)) == 0)
        Mem_FreeOrRelease((void*)(data - 4), g_heap);
    }
  }
};

struct Obj {
  int pad_0[0xa4 / 4];
  RefBuf m_buf;                                        // +0xa4
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 00419eb0
void* Obj::ScalarDelete(unsigned int flags) {
  m_buf.~RefBuf();
  if (flags & 1)
    Mem_FreeOrRelease(this, g_heap);
  return this;
}
