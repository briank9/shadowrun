// STATUS: MATCH
// DOES: [Camera] Destroys a name with its camera shot and frees the memory if asked to, for camera shots sorted by name.
// NAME: CameraShotTree_DeleteValue
// Class_ReleaseRefAndFree: scalar deleting destructor: release the ref-counted buffer at +0xc, free this with the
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
  int pad_0[0xc / 4];
  RefBuf m_buf;                                        // +0xc
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 008b0760
void* Obj::ScalarDelete(unsigned int flags) {
  m_buf.~RefBuf();
  if (flags & 1)
    Mem_FreeOrRelease(this, g_heap);
  return this;
}
