// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Files] Destroys a read command that joins several smaller ones: empties its list, lowers the count of read commands and frees its memory when asked to.
// NAME: IO::MegaReadCommand::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;
extern long g_count;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct List {
  int pad;
  void* m_buf;
  void PopAll() throw();
  ~List() throw() {
    PopAll();
    Mem_FreeOrRelease(m_buf, g_heap);
    m_buf = 0;
  }
};
struct Base {
  virtual ~Base() throw() {
    InterlockedDecrement(&g_count);
  }
  char pad[0x1c];
};
struct MegaReadCommand : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  MegaReadCommand() {}
  virtual ~MegaReadCommand() throw() {}
  List m_list;
};
// FUNCTION: 004bd890
MegaReadCommand* f() { return new (0) MegaReadCommand; }
