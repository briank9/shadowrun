// STATUS: MATCH
// DOES: [Loading] Loads all textures of a material that are missing and asks for their full versions.
// NAME: Elemental::ShaderBall::LoadTextures
// Connect::ParamErrorBase::ctor_dtor (0x55eff0): for each 0x18-byte entry, resolve its handle; if stale and the id
// is set, load it with an ErrorLog local and re-resolve; then call vf 0x40(0) on objects whose +0x44 is 0.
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
  MsgArray() : p(0), cap(0) {}
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog() : count(0) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();                                           // 0x48e5b0
};

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void Activate(int a);                           // 0x40
  int pad_4[0x10];
  int active_44;
};
struct HRef { unsigned h; void Assign(Obj* o); };         // 0x47c770
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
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
__forceinline Obj* ResolvePre(HandleEntry* p, const unsigned& h) {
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

struct Entry {
  int f0;
  HRef ref;
  ResId id;
  int pad_10[2];
};

namespace Connect {
struct ParamErrorBase {
  char pad[0x40];
  Entry* entries;   // 0x40
  int count;        // 0x44
  bool ctor_dtor();
};

// FUNCTION: 0055eff0
bool ParamErrorBase::ctor_dtor() {
  for (int i = 0; i < count; i++) {
    Entry* e = &entries[i];
    HRef* r = &e->ref;
    Obj* o = ResolveMid(&g_HandleTable[r->h & 0xffff], r->h);
    if (!o) {
      ResId* id = &e->id;
      if (id->v == 0) continue;
      {
        ErrorLog log;
        r->Assign(Resource_LoadAndPublish(id, &log));
        o = ResolvePre(&g_HandleTable[r->h & 0xffff], r->h);
      }
      if (!o) continue;
    }
    if (o->active_44 == 0) o->Activate(0);
  }
  return true;
}
}
