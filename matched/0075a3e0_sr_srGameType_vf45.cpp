// STATUS: MATCH
// DOES: [Map] Loads the data file of the map and reports when it is missing.
// NAME: sr::srGameType::LoadMapData
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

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
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
             virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct Loaded { int f0; unsigned handle; };
Loaded* IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);   // 0x46e420
extern void* g_ctx;                                       // 0x1959e18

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
  void Set(Loaded* l) { if (l) h = l->handle; else h = 0; }
};

struct PathName { const char* s; const char* Str() const { return s; } };

namespace sr {
struct srGameType {
  char pad[0x5c];
  bool f5c;
  char pad5d[0x210 - 0x5d];
  Hnd hdl;            // +0x210
  void vf45(const PathName* path);
};

// FUNCTION: 0075a3e0
void srGameType::vf45(const PathName* path) {
  Obj* o = hdl.Get();
  if (o) o->v7();
  IoResource res(path->Str(), 0, 1);
  if (!res.IsValid()) {
    WS s;
    FormatWideStringAlloc(&s, L"Map data file %hs not found", path->Str());
  } else {
    res.LockedDispatch(1);
    ErrorLog log;
    hdl.Set(IO_ConstructStreamAndCall(res.id, &log, 4, g_ctx));
    f5c = true;
  }
}
}
