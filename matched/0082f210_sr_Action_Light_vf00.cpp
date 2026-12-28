// STATUS: MATCH
// DOES: [Lights] Destroys the script action for lights and frees its memory when asked to.
// NAME: sr::Action_Light::DeletingDestructor
// FUNCTION: 0x0082f210
// Action_Light::vf00: scalar deleting destructor (twin of 00528ee0)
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
  int pad_4[0x54 / 4];
};
struct Action_Light : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Action_Light() {}
  virtual ~Action_Light() throw() {}
  RefBuf m_name;
};

// FUNCTION: 0082f210 ??_GAction_Light@@UAEPAXI@Z
Action_Light* f() { return new (0) Action_Light; }
