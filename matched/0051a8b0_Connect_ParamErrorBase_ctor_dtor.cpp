// STATUS: MATCH
// DOES: [Rendering] Returns the mesh of a rigid model for the present level of detail and loads it when it is missing.
// NAME: Adept::Shape::GetCurrentMesh
// Resolve refs[cur] (+0x158, index u16 +0x168); if stale and ids[cur] (+0x160) set, load with ErrorLog; returns &refs[cur].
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
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ResId { unsigned __int64 v; };
Obj* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

struct Holder {
  char pad_0[0x158];
  HRef* refs;
  int pad_15c;
  ResId* ids;
  int pad_164;
  unsigned short cur;
  HRef* Get();
};

// FUNCTION: 0051a8b0
HRef* Holder::Get() {
  HRef* r = &refs[cur];
  if (!Resolve(&g_HandleTable[r->h & 0xffff], r->h)) {
    if (ids[cur].v != 0) {
      ErrorLog log;
      ResId* id = &ids[cur];
      HRef* rr = &refs[cur];
      rr->Assign(Resource_LoadAndPublish(id, &log));
    }
  }
  return &refs[cur];
}
