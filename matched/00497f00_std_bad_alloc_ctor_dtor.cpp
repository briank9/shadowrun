// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates the command that reads a piece of a file ahead of time.
// NAME: MappedFile_CreatePreloadCommand
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_CommandHeap;
extern long g_CommandCount;

struct LoadCommand {
  int refCount;
  int a, b, c;
  int f14, f18;
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_CommandHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
  LoadCommand(int a_, int b_, int c_) : a(a_), b(b_), c(c_), f14(0), f18(0) {
    refCount = 1;
    InterlockedIncrement(&g_CommandCount);
  }
  virtual ~LoadCommand();
};

struct PreloadCommand : LoadCommand {
  PreloadCommand(int a_, int b_, int c_) : LoadCommand(a_, b_, c_) {}
  virtual ~PreloadCommand();
};

// FUNCTION: 00497f00
PreloadCommand* PreloadCommand_Create(int a, int b, int c)
{
  return new PreloadCommand(a, b, c);
}
