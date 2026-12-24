// STATUS: 86.5% inner pop loop rotated (Enter+size test duplicated at the bottom); unrotated forms (Next()/hkBool, scratch big_1994_tl_v6/v7) keep 0 in ebx or cache LeaveCriticalSection in ebp
// DOES: [Core] Writer thread of the text log: waits for filled pages, writes them to the log file and switches to a new file when a page asks for it.
// Generic::TextLogger::vf01 (0x490fe0): writer thread. Waits for the event, pops filled pages off the spooler list,
// writes them to the log file, reopens the file when a page carries a new file name, then frees the page.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void*);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void*, const void*, unsigned long, unsigned long*, void*);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned long, unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WS {
  char* s;
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
  ~WS() {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0)
      Mem_FreeOrRelease(s - 4, DAT_011e86d8);
  }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0)
      Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s) InterlockedIncrement((long*)(s - 4));
    return *this;
  }
  bool IsBlank() const;                          // 0x466df0
};

struct Page {
  unsigned long used;
  long refs;
  WS name;
  char data[4];
};

struct Node { Node* next; Node* prev; Page* val; };
struct PageList {
  int alnod;
  Node* head;
  unsigned size;
  Page* PopFront() {
    Node* h = head;
    Node* n = h->next;
    Page* v = n->val;
    if (n != h) {
      n->prev->next = n->next;
      n->next->prev = n->prev;
      Mem_FreeOrRelease(n, DAT_011e86d8);
      --size;
    }
    return v;
  }
};

namespace Generic {
struct TextLogger {
  virtual ~TextLogger();
  virtual int Run();
  virtual void Reopen(WS oldName);               // +0x08
  int pad_4[2];
  void* hThread;                                 // +0x0c
  int pad_10;
  volatile int stop;                             // +0x14
  int pad_18;
  void* event;                                   // +0x1c
  WS name;                                       // +0x20
  void* hFile;                                   // +0x24
  void* doneEvent;                               // +0x28
  void* current;                                 // +0x2c
  int pad_30;
  volatile long writers;                         // +0x34
  _CRITICAL_SECTION cs;                          // +0x38
  int pad_50;
  PageList full;                                 // +0x54
  bool noWrite;                                  // +0x60
  void* hdrPad64;
  void* header;                                  // +0x68
  unsigned long headerLen;                       // +0x6c
  void OpenWrite();                              // 0x490cc0
};

// FUNCTION: 00490fe0
int TextLogger::Run() {
  ScopedLock lock(&cs);
  while (!stop) {
    LeaveCriticalSection(&cs);
    WaitForSingleObject(event, 0xffffffff);
    for (;;) {
      EnterCriticalSection(&cs);
      if (full.size == 0) break;
      Page* p = full.PopFront();
      if (!p) break;
      LeaveCriticalSection(&cs);
      unsigned long len = *(volatile unsigned long*)&p->used;
      if (!noWrite) {
        unsigned long written;
        WriteFile(hFile, p->data, len, &written, 0);
      }
      if (!p->name.IsBlank()) {
        FlushFileBuffers(hFile);
        CloseHandle(hFile);
        hFile = 0;
        Reopen(name);
        name = p->name;
        OpenWrite();
        if (!noWrite) {
          unsigned long written;
          WriteFile(hFile, header, headerLen, &written, 0);
        }
      }
      while (writers != 0) {}
      p->name.~WS();
      VirtualFree(p, 0x10000, 0x4000);
      VirtualFree(p, 0, 0x8000);
    }
    SetEvent(doneEvent);
  }
  return 0;
}
}
