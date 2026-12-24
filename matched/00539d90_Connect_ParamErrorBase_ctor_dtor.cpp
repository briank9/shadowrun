// STATUS: MATCH
// DOES: [Rendering] Returns the brightness and colour settings for dead players and spectators, loading them the first time.
// NAME: Elemental::ElementalConfig::GetDeathTonemap
// Resolve cached handle at +0x68 (HRef member, Assign 0x47c770); if stale and id at +0x38 set, load with ErrorLog (see 0053a1f0).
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
struct HRef { unsigned h; void Assign(Obj* o); };   // 0x47c770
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
  char pad_0[0x38];
  ResId id;
  char pad_40[0x68 - 0x40];
  HRef ref;
  Obj* Get();
};

// FUNCTION: 00539d90
Obj* Holder::Get() {
  HRef* r = &ref;
  Obj* o = Resolve(&g_HandleTable[r->h & 0xffff], r->h);
  if (!o) {
    ResId* pid = &id;
    if (pid->v != 0) {
      ErrorLog log;
      o = Resource_LoadAndPublish(pid, &log);
      r->Assign(o);
    }
  }
  return o;
}
