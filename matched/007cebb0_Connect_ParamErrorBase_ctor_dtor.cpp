// STATUS: MATCH (J_(ji->cls) identity join on the Serial_CreateObjectFromClass arg)
// DOES: [Loading] Background job that loads one file of level objects and creates the objects in it.
// NAME: LevelObjectsJob_Run
// Job: build a name from the job type, load the job's object with an ErrorLog local (see 004f8330),
// hand every cache-walk entry to the manager (vf 0x14c), resolve its resource, attach it, release the job.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long i);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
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
  void Spew();                                            // 0x48e5a0
};
int __cdecl Debug_Assert(const wchar_t* msg);             // 0x4811c0

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)s - 1); }
  ~WS() {
    if (s != 0 && InterlockedDecrement((long*)s - 1) == 0)
      Mem_FreeOrRelease((long*)s - 1, DAT_011e86d8);
  }
  WS& operator=(const wchar_t* p);                        // 0x467860
  WS& operator+=(const WS& o);                            // 0x4012a8
  WS& operator+=(const wchar_t* p);                       // 0x4010fa
  bool IsBlank() const;                                   // 0x466dc0
};

struct WS2 {
  wchar_t* s;
  WS2() {}
  void Set(const WS& o) { s = o.s; if (s) InterlockedIncrement((long*)s - 1); }
  const wchar_t* c_str() const { return s; }
  long* Rc() const { return (long*)s - 1; }
  static void Free(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); }
  ~WS2() {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
  }
  WS2& operator+=(const wchar_t* p);                      // 0x4010fa
};

#define S1(a) virtual void a();
#define S4(a) S1(a##0) S1(a##1) S1(a##2) S1(a##3)
#define S16(a) S4(a##0) S4(a##1) S4(a##2) S4(a##3)

struct ClassInfo { bool IsA(void* cls); };                // 0x488ca0
struct Obj {
  S1(a)
  char pad_4[4];
  ClassInfo* cls;                                         // +8
};
struct Target {
  S4(a0) S4(a1)
  virtual WS* Name();                                     // 0x20
  S16(b) S16(c) S16(d) S16(e) S4(f0) S1(f1) S1(f2)
  virtual void Attach(Obj* o);                            // 0x13c
};
struct Entry {
  S4(a0) S4(a1)
  virtual WS* Name();                                     // 0x20
};
struct Mgr {
  S16(a) S16(b) S16(c) S16(d) S16(e) S1(f0) S1(f1) S1(f2)
  virtual Obj* Create(Entry* e, int f);                   // 0x14c
};
struct Ptr { Target* Get(); };                            // 0x58b830
struct Game {
  char pad_0[8];
  ClassInfo* cls;                                         // +8
  char pad_c[0x170 - 0xc];
  Ptr player;                                             // +0x170
};
extern Game* g_game;                                      // 0x1279348
extern void* g_class1;                                    // 0x1279c38
extern Target* g_target0;                                 // 0x1279d80
extern void* g_class2;                                    // 0x1279db4

struct CacheIter {
  void* cache;
  int pos;
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct SerObj {
  S4(a) S1(b0) S1(b1) S1(b2)
  virtual void Destroy();                                 // 0x1c
  CacheIter* GetNameRefByMode(CacheIter* out);            // 0x525b30
};
SerObj* __cdecl Serial_CreateObjectFromClass(void* cls, ErrorLog* log, int flags, void* g);   // 0x46dfc0
extern void* DAT_012793f0;

struct ResMgr { void Load(Obj* target, const WS2& name); };   // 0x4b8060
extern ResMgr* g_resMgr;                                  // 0x1277b18

struct Scheduler { void RunUntilDeadline(float t); };     // 0x474f90
extern unsigned long g_tlsIndex;                          // 0x1268e00
extern int g_pending;                                     // 0x1957b90
extern volatile int g_threads;                                    // 0x12764a8
extern const float g_runTime;                             // 0xf1b990
struct Ui { S16(a) S16(b) S16(c) S16(d) S16(e) S4(f) virtual void Refresh(); };   // 0x150
extern Ui* DAT_012790c4;
struct World { char pad[0x238]; int state; };
extern World* g_world;                                    // 0x1277b7c

struct JobInfo { int pad0; int pad4; void* cls; int padc; Mgr* mgr; int type; };
struct Job {
  JobInfo* info;
  void Release();
  SerObj* Load(ErrorLog* log) { return Serial_CreateObjectFromClass(info->cls, log, 4, DAT_012793f0); }
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 007cebb0
int __cdecl Job_LoadLevelObjects(Job* job) {
  JobInfo* info = job->info;
  Mgr* mgr = info->mgr;
  int type = info->type;
  WS name;
  Target* target = 0;
  switch ((unsigned short)type) {
  case 1: {
    Game* g = g_game;
    if (g->cls->IsA(g_class1)) {
      target = g->player.Get();
      name = L"mission\\";
      if (target && !target->Name()->IsBlank()) {
        name += *target->Name();
        name += L"\\";
      }
    }
    break;
  }
  case 0:
    name = L"worldai\\";
    target = g_target0;
    break;
  }
  ErrorLog log;
  JobInfo* ji = job->info;
  SerObj* obj = Serial_CreateObjectFromClass(J_(ji->cls), &log, 4, DAT_012793f0);
  if (log.count > 0) {
    log.Spew();
    if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
  }
  CacheIter it;
  obj->GetNameRefByMode(&it);
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    Obj* o = mgr->Create(e, 0);
    if (o) {
      if (e->Name() && !e->Name()->IsBlank()) {
        WS2 full; full.Set(name);
        full += ((WS2*)e->Name())->c_str();
        g_resMgr->Load(o, full);
      }
      if (o->cls->IsA(g_class2) && target)
        target->Attach(o);
    }
  }
  obj->Destroy();
  job->Release();
  if (--g_pending == 0) {
    Scheduler* sc = (Scheduler*)TlsGetValue(g_tlsIndex);
    while (g_threads > 1)
      sc->RunUntilDeadline(g_runTime);
    DAT_012790c4->Refresh();
    g_world->state = 2;
  }
  return 0;
}



