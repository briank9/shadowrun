// STATUS: MATCH
// DOES: [Effects] Destroys the placement of an emitter with its name, and frees its memory when asked to.
// NAME: sr::EmitterPlacement::DeletingDestructor
// FUNCTION: 0x007f6ce0
// EmitterPlacement::vf00: scalar deleting destructor (twin of 00528ee0)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;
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
struct Base {
  virtual ~Base();
  int pad_4[0x08 / 4];
};
struct EmitterPlacement : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  EmitterPlacement() {}
  virtual ~EmitterPlacement() throw() {}
  RefBuf m_name;
};

// FUNCTION: 007f6ce0 ??_GEmitterPlacement@@UAEPAXI@Z
EmitterPlacement* f() { return new (0) EmitterPlacement; }
