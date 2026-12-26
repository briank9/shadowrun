// STATUS: MATCH
// DOES: [Map] Waits until all background loading for a map sector is done and then loads its collision files.
// NAME: sr::srSector::FinishLoading
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Sync { void LockedDispatch(int a); };              // 0x4899c0
struct RefObj { int a; int b; Sync* sync; };

struct Ref489230 {
  RefObj* h;
  Ref489230();                          // 0x00489070
  ~Ref489230();                         // 0x00489250
  Ref489230& operator=(const Ref489230& o);   // 0x00489230
};

struct RingQueue {
  Ref489230 Drain();                    // 0x004b5380
};

struct Waiter {
  bool Wait();                    // 0x7a1040
  char pad[0x18];
};

struct Conn {
  char pad_0[0x180];
  Waiter w0;                      // +0x180
  Waiter w1;                      // +0x198
  Waiter w2;                      // +0x1b0
  char pad_1c8[0x1c];
  bool closing;                   // +0x1e4
  char pad_1e5[7];
  RingQueue queue;                // +0x1ec
  void Shutdown(int unused);
};

// FUNCTION: 007a11e0
void Conn::Shutdown(int unused)
{
  ErrorLog log;
  {
    Ref489230 p;
    while ((p = queue.Drain()).h != 0)
      p.h->sync->LockedDispatch(1);
  }
  closing = true;
  if (w0.Wait() && w1.Wait())
    w2.Wait();
}
