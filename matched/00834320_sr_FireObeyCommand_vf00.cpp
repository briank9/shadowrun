// STATUS: MATCH
// DOES: [AI] Destroys a scripted order to an AI character to shoot and frees its memory when asked to.
// NAME: sr::FireObeyCommand::DeletingDestructor
// FUNCTION: 0x00834320
// FireObeyCommand::vf00: scalar deleting destructor (twin of 00528ee0)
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
struct FireObeyCommand : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  FireObeyCommand() {}
  virtual ~FireObeyCommand() throw() {}
  RefBuf m_name;
};

// FUNCTION: 00834320 ??_GFireObeyCommand@@UAEPAXI@Z
FireObeyCommand* f() { return new (0) FireObeyCommand; }
