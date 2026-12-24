// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates and starts the thread that reads files.
// NAME: IO_StartReadThread
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WString { wchar_t* p; };

struct RcString {
  char* p;
  char* c_str() const { return p; }
  ~RcString() {
    if (p != 0) {
      if (InterlockedDecrement((long volatile*)(p - 4)) == 0)
        Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
  }
};
RcString String_FromWide(const WString* w);

typedef unsigned long (__stdcall *ThreadProc)(void*);
unsigned long __stdcall Thread_RunTaskWithTls(void*);
void Stub_Empty();

struct ReadThread {
  char d[0x58];
  ReadThread(char* name, const WString* w);
  void* Start(unsigned long idealProc, int priority, int boost, ThreadProc proc);
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
extern ReadThread* g_readThread;
extern const WString* g_readThreadName;

// FUNCTION: 00674aa0
void IO_StartReadThread(unsigned long idealProc)
{
  g_readThread = new ReadThread(String_FromWide(g_readThreadName).c_str(), g_readThreadName);
  g_readThread->Start(idealProc, 0, 0, Thread_RunTaskWithTls);
  Stub_Empty();
}
