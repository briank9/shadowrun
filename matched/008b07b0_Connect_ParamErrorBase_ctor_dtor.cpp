// STATUS: MATCH (J_(job->Info()->stream) identity join on the Serial_CreateObjectFromClass arg)
// DOES: [Camera] Background job that loads the objects of a cut scene and adds them under the name of the scene.
// NAME: CinemaObjects_LoadJob
// Load the object list, qualify child names with the owner name, and attach matching entities.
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
  wchar_t* s;
  long* Rc() const { return (long*)s - 1; }
  WS() : s(0) {}
  WS& operator=(const WS& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  bool IsBlank() const;                                   // 0x466dc0
  void Append(const wchar_t* p);                             // 0x4010fa
  const wchar_t* Str() const { return s; }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };
extern ClassInfo *g_entityType, *g_linkedType, *g_specialType, *g_listType;

struct Link {
  char pad[0x10];
  unsigned handle;
};
struct Object {
  V4(a) V4(b)
  virtual WS* Name();
  V64(c) V4(d) V1(e) V1(f)
  virtual void AddChild(Object* child);                  // slot 79
  V16(g) V1(h) V1(i)
  virtual void Initialize();                             // slot 98
  int pad_4;
  ClassInfo* type;
  char pad_c[0x1d8 - 0xc];
  Link* link;
};

struct Factory {
  V64(a) V16(b) V1(c) V1(d) V1(e)
  virtual Object* Create(Object* src, int flags);
};
extern Factory* g_factory;
struct Reporter { void Report(Object*, const WS& name); };
extern Reporter* g_reporter;

struct Handle {
  unsigned h;
  __forceinline Object* Get() const { return (Object*)ResolveMid(&g_HandleTable[h & 0xffff], h); }
};
struct Target {
  V16(a)
  virtual void Add(Object*);
  char pad_4[0x38 - 4];
  Handle owner;
  char pad_3c[0x68 - 0x3c];
  int count;
};
struct CacheIter {
  void* cache;
  int pos;
  Object* Next();
  void Release();
};
struct Loaded {
  V4(a) V1(b) V1(c) V1(d)
  virtual void Finish();
  CacheIter* GetIterator(CacheIter* it);
};
Loaded* Serial_CreateObjectFromClass(void* stream, ErrorLog* log, int flags, ClassInfo* type);

struct JobInfo { int pad0[2]; void* stream; int pad_c; Target* target; };
struct Job {
  JobInfo* info;
  JobInfo* Info() const { return info; }
  void Release();
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 008b07b0
int __cdecl Job_LoadObjects(Job* job) {
  Factory* factory = g_factory;
  Target* t = job->Info()->target;
  ++t->count;
  Object* owner = t->owner.Get();
  ErrorLog log;
  Loaded* loaded = Serial_CreateObjectFromClass(J_(job->Info()->stream), &log, 4, g_listType);
  if (log.count > 0) {
    log.Dump();
    if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
      __debugbreak();
  }
  CacheIter it;
  loaded->GetIterator(&it);
  for (Object* e = it.Next(); e; e = it.Next()) {
    it.Release();
    Object* obj = factory->Create(e, 0);
    if (obj) {
      t->Add(obj);
      if (e->Name() && !e->Name()->IsBlank()) {
        WS msg;
        msg = *owner->Name();
        msg.Append(L"\\");
        msg.Append(e->Name()->Str());
        g_reporter->Report(obj, msg);
      }
      if (obj->type->IsAncestorOf(g_entityType)) {
        owner->AddChild(obj);
        if (obj->type->IsAncestorOf(g_linkedType)) {
          Link* link = obj->link;
          t->Add((Object*)ResolvePre(&g_HandleTable[link->handle & 0xffff], link->handle));
        }
      } else if (obj->type->IsAncestorOf(g_specialType)) {
        obj->Initialize();
      }
    }
  }
  loaded->Finish();
  job->Release();
  return 0;
}
