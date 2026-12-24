// STATUS: MATCH
// DOES: [App] Returns the settings object of the game and loads it from shadowrun.config on first use.
// NAME: sr::srApplication::GetConfig
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct WS {
  char* s;
  WS(const char* p);                                      // 0x467360
  ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
  virtual ~ErrorLog() throw() {}
};
struct IoResource {
  int pad0[6];
  unsigned size;      // +0x18
  int pad1c;
  int id[2];          // +0x20
  int pad28;
  int handle;         // +0x2c
  int pad30[2];
  IoResource(const char* path, int a, int b);             // 0x489e20
  void LockedDispatch(int a);                             // 0x4899c0
  bool IsValid() const { return handle != 0 && size > 0; }
  ~IoResource();                                          // 0x489820
};
struct Obj { virtual void v0(); };
Obj* Resource_LoadAndPublish(void* id, ErrorLog* log);    // 0x49d0f0

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const {
    volatile HandleEntry* q = &g_handleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
  void Assign(Obj* o);                                    // 0x47c770
};

namespace sr {
struct srApplication {
  char pad[0xc8];
  Hnd cfg;            // +0xc8
  char padcc[0x1f8 - 0xcc];
  int cs[6];          // +0x1f8
  Obj* vf24();
};

// FUNCTION: 00710c70
Obj* srApplication::vf24() {
  EnterCriticalSection(cs);
  WS name("shadowrun.config");
  Obj* o = cfg.Get();
  if (!o) {
    IoResource res(name.s, 0, 1);
    if (res.IsValid()) {
      ErrorLog log;
      res.LockedDispatch(1);
      o = Resource_LoadAndPublish(res.id, &log);
      cfg.Assign(o);
    }
  }
  LeaveCriticalSection(cs);
  return o;
}
}
