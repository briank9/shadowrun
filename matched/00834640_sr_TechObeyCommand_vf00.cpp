// STATUS: MATCH
// DOES: [AI] Destroys a scripted order to an AI character to use tech and frees its memory when asked to.
// NAME: sr::TechObeyCommand::DeletingDestructor
// FUNCTION: 0x00834640
// TechObeyCommand::vf00: scalar deleting destructor (twin of 00528ee0)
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
struct TechObeyCommand : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  TechObeyCommand() {}
  virtual ~TechObeyCommand() throw() {}
  RefBuf m_name;
};

// FUNCTION: 00834640 ??_GTechObeyCommand@@UAEPAXI@Z
TechObeyCommand* f() { return new (0) TechObeyCommand; }
