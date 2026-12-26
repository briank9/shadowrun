// STATUS: MATCH
// DOES: [Loading] Stores the loaded data of a resource record and answers everyone who waited for it.
// NAME: IO::RecordCommand::Finish
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String467360 {
    char* s;
    String467360(const char* p);                 // 0x467360
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~String467360() { if (s != 0) { if (InterlockedDecrement((long*)(s - 4)) == 0) Free(s - 4); } }
};

struct LogObj {
    char pad_0[9];
    bool f9;
    bool fa;
    bool fb;
    char pad_c[0x60];
    int f6c;
};

struct LogStream;

struct LogSlot {
    LogObj* obj;
    int level;
    int pad_8;
    LogSlot(int level, const char* name);      // 0x473020
    bool Enabled() const {
        LogObj* o = obj;
        if (o->f9 != 0 || o->fa != 0 || o->fb != 0) {
            int t = o->f6c;
            if (level >= t) return true;
        }
        return false;
    }
    LogStream* Begin(unsigned id);                   // 0x472250
    void WriteStr(LogStream* s, const String467360* ps);   // 0x472220
    void End(LogStream* s);                          // 0x4721c0
    void WriteInt(LogStream* s, int v);              // 0x471e30
};

__forceinline void Emit(LogSlot* q, const String467360* n, int v)
{
    LogStream* s = 0;
    if (q->Enabled()) {
        s = q->Begin(0x65);
        if (s) {
            q->WriteStr(s, n);
            q->WriteInt(s, v);
        }
    }
    q->End(s);
}

extern LogSlot* g_resLog;   // 0x1268e18
__forceinline void LogRes(const char* name, int v)
{
  if (g_resLog->Enabled()) {
    String467360 n(name);
    Emit(g_resLog, &n, v);
  }
}
void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resLog;   // 0x1268e18
extern _CRITICAL_SECTION g_resourceCS;   // 0x1277934
extern volatile long g_loadCount;        // 0x1268e04

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Ref489230 {
  int h;
  Ref489230();                          // 0x00489070
  ~Ref489230();                         // 0x00489250
  Ref489230& operator=(const Ref489230& o);   // 0x00489230
};

struct RingQueue {
  Ref489230 Pop_0049a390();                      // 0x0049a390
};

struct Resource {
  volatile int owned;        // +0
  RingQueue queue;           // +4
  int pad_8[4];
  int field18;               // +0x18
  int pad_1c[5];
  unsigned flags;            // +0x30
  char pad_34[2];
  char name[1];              // +0x36
};

struct LoadCtx {
  virtual void v0();
  virtual void Loaded(Ref489230* r);
};

namespace IO {
struct RecordCommand {
  virtual void DeletingDtor(int flags);
  virtual void vf01(int a);
  int refs;                  // +4
  int pad_8[3];
  int f14;                   // +0x14
  int pad_18;
  LoadCtx* ctx;              // +0x1c
  Resource* volatile res;    // +0x20
  _CRITICAL_SECTION* cs;     // +0x24
};

// FUNCTION: 0047b3f0
void RecordCommand::vf01(int a)
{
  _CRITICAL_SECTION* c = cs;
  ScopedLock lock(c);
  unsigned f = res->flags;
  if (f & 0x20000) {
    res->flags = f & ~0x20000;
    if (res->owned) {
      if (g_resLog == 0) {
        CritSect_EnterAddRef();
        static LogSlot s_slot(0, "resource");
        g_resLog = &s_slot;
        CritSection_ReleaseRef();
      }
      if (g_resLog->Enabled()) {
        String467360 n(res->name);
        Emit(g_resLog, &n, f14);
      }
      res->field18 = f14;
      {
        ScopedLock l2(&g_resourceCS);
        Ref489230 p;
        while ((p = res->queue.Pop_0049a390()).h != 0) {
          InterlockedDecrement(&g_loadCount);
          ctx->Loaded(&p);
        }
      }
      res->owned = 0;
    }
  }
  int r = refs - 1;
  refs = r;
  if (r == 0) DeletingDtor(1);
}
}
