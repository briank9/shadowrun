// STATUS: MATCH
// DOES: [Loading] Loads the triggers that belong to the current map and starts them.
// NAME: gaia::WorldAI::LoadMapTriggers
// Connect::ParamErrorBase::ctor_dtor (0x5bbdc0): loads the object named by the 64-bit id of the global owner's
// resolved handle (ErrorLog local, assert on load errors), clears the list at +0xcc, lets the loaded object fill it,
// then walks the list: every entry gets this as owner and, unless its name is blank, is reported with
// "<this name><sep><entry name>".
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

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
  void Dump();                                            // 0x48e5a0
};
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  bool IsBlank() const;                                   // 0x466dc0
  void Append(const char* p);                             // 0x4010fa
  const char* Str() const { return s; }
};

struct Owner;
struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34();
  virtual WS* Name();                                     // 0xd4
  virtual void v36();
  virtual void SetOwner(Owner* o);                        // 0xdc
};

struct List { void Clear(); };                            // 0x481030
struct CacheIter {
  List* cache;
  int pos;
  CacheIter(List* c) : cache(c), pos(0) {}
  void Reset();                                           // 0x480c70
  Entry* Next();                                          // 0x480de0
  void Release();                                         // 0x480d20
};

struct Loaded {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Finish();   // 0x1c
  void Fill(List* l);                                     // 0x5b6890
};
Loaded* IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);   // 0x46e420
extern void* g_ctx;                                       // 0x1279d70

struct Src { char pad[0x80]; __int64 id; };
struct HandleEntry { Src* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
__forceinline Src* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Src* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Src* Get() const { return Resolve(&g_handleTable[h & 0xffff], h); }
};
struct Global { char pad[0x1c]; HRef src; };
extern Global* g_global;                                  // 0x12790c4
extern __int64 g_nullId;                                  // 0x1277b08
extern int g_noLoad;                                      // 0x153b258

struct Reporter { void Report(Entry* e, const WS& msg); };   // 0x4b8060
extern Reporter* g_reporter;                              // 0x1277b18

struct Owner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual WS* Name();                                     // 0x20
  char pad[0xcc - 4];
  List list;                                              // +0xcc
  void Load();
};

// FUNCTION: 005bbdc0
void Owner::Load() {
  Src* s = g_global->src.Get();
  __int64 id = s->id;
  bool noLoad = g_noLoad != 0;
  if (id == g_nullId || noLoad) return;
  ErrorLog log;
  Loaded* l = IO_ConstructStreamAndCall(&id, &log, 4, g_ctx);
  if (log.count > 0) {
    log.Dump();
    if (Stub_ReturnZero_004811c0(L"failed load or save, check spew log"))
      __debugbreak();
  }
  list.Clear();
  l->Fill(&list);
  l->Finish();
  CacheIter it(&list);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->SetOwner(this);
    if (!e->Name()->IsBlank()) {
      WS msg;
      msg = *Name();
      msg.Append("\\");
      msg.Append(e->Name()->Str());
      g_reporter->Report(e, msg);
    }
  }
}
