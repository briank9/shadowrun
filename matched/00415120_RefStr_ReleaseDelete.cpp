// STATUS: MATCH
// DOES: [Core] Lets go of a shared text and, when asked, frees the object that refers to it.
// NAME: SharedString_Delete_00415120
// RefStr_ReleaseDelete: scalar deleting destructor of a ref-counted string handle (count at p-4): drop the
// reference, free the block on the game heap at zero; class delete on the game heap.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  RefStr() {}
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 00415120
void* RefStr::ScalarDelete(unsigned int flags) {
  this->RefStr::~RefStr();
  if (flags & 1) RefStr::operator delete(this);
  return this;
}
