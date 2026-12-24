// STATUS: MATCH
// DOES: [Animation] Destroys an attachment point that carries a number and frees it when asked to.
// NAME: Adept::ScalarSite::DeletingDestructor
// Adept::Site::vf00: scalar deleting destructor: empty virtual dtor; the ref-counted string member at +0x48 releases itself,
// then the out-of-line base destructor; class operator delete frees with the game heap.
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
struct Base {
  virtual ~Base();
  int pad_4[0x44 / 4];
};
struct Site : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Site() {}
  virtual ~Site() throw() {}
  RefBuf m_name;                                       // +0x48
};

// FUNCTION: 005291a0 ??_GSite@@UAEPAXI@Z
Site* f() { return new (0) Site; }
