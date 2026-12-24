// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Tests the background writer with several threads.
// NAME: Spooler_RunTest
// Spooler self-test: start a spooler, start 4 SpoolerTestThreads writing into it, wait for them, delete them.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long n, void* const* h,
                                                                                int all, unsigned long ms);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

unsigned __stdcall Thread_RunTaskWithTls(void* p);   // 0x47aae0

namespace Generic {
struct Thread {
  Thread(const char* name);                // 0x47aa80
  virtual ~Thread();
  void* Start(int stackSize, int a, int b, unsigned (__stdcall* fn)(void*));   // 0x47ac30
  int pad_4[6];
};
struct Spooler : Thread {
  Spooler(const char* name, const char* file, int a, int b, int c);   // 0x491260
  ~Spooler();                                                          // 0x491410
  char data[0x170 - 0x1c];
};
}

struct SpoolerTestThread : Generic::Thread {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  SpoolerTestThread(Generic::Spooler* s) : Generic::Thread("SpoolerTestThread"), spooler(s) {}
  Generic::Spooler* spooler;
};

// FUNCTION: 00491990
void Spooler_Test() {
  Generic::Spooler spooler("spooler", "test.spool", 0, 0, 0);
  spooler.Start(0x20, 0, 0, Thread_RunTaskWithTls);
  SpoolerTestThread* threads[4];
  void* handles[4];
  for (int i = 0; i < 4; i++) {
    threads[i] = new SpoolerTestThread(&spooler);
    handles[i] = threads[i]->Start(0x20, 0, 0, Thread_RunTaskWithTls);
  }
  WaitForMultipleObjects(4, handles, 1, 0xffffffff);
  for (int i = 0; i < 4; i++) {
    delete threads[i];
  }
}
