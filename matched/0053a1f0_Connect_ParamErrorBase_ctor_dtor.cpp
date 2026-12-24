// STATUS: MATCH
// DOES: [Rendering] Returns the table with the names of additional shader parameters, loading it the first time.
// NAME: Elemental::ElementalConfig::GetParameterTable
// Connect::ParamErrorBase::ctor_dtor (0x53a1f0): resolves the cached handle at +0x78; if stale and the resource
// id at +0x58 is set, loads it with an error-log local (0x6618-byte ErrorLog, see 0053a000) and re-caches the handle.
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

struct Obj { int f0; unsigned handle; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ResId { unsigned __int64 v; };
Obj* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

struct Holder {
  char pad_0[0x58];
  ResId id;
  char pad_60[0x78 - 0x60];
  unsigned handle;
  Obj* Get();
};

// FUNCTION: 0053a1f0
Obj* Holder::Get() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o) return o;
  if (id.v != 0) {
    ErrorLog log;
    o = Resource_LoadAndPublish(&id, &log);
    if (o)
      handle = o->handle;
    else
      handle = 0;
    return o;
  }
  return 0;
}
