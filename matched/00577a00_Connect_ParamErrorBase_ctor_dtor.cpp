// STATUS: MATCH
// DOES: [Loading] Background job that loads a drawable shape, or takes it from the cache when it is already there.
// NAME: Atom_LoadJob
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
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
  void Dump();                                            // 0x48e5a0
};

struct Obj {
  int f0;
  unsigned h;       // +4
  int f8;
  long rc;          // +0xc
};
struct HandleRef {
  unsigned id;
  Obj* Resolve();                // 0049b1b0
  void Assign(Obj* o);           // 0047c770
};
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  int key[3];
  HandleRef value;
};
struct Handle {
  unsigned h;
  Handle(Obj* o) {
    h = o ? o->h : 0;
    if (o) InterlockedIncrement(&o->rc);
  }
  ~Handle();                    // 0040155f
};
struct Slot {
  void Handle_AssignNodeRefChecked(const Handle* p);  // 0049b540
};
struct CacheLock {
  char cs[0x18];
  long count;
  void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
  void Unlock() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
};
struct Cache {
  int f0;
  Node* head;                   // +4
  int f8;
  CacheLock lock;               // +0xc
  Slot& operator[](const unsigned __int64& k);  // 0049cf00
  void Publish(const unsigned __int64& k, const Handle& h) {
    lock.Lock();
    Slot& s = (*this)[k];
    s.Handle_AssignNodeRefChecked(&h);
    lock.Unlock();
  }
};
struct Lookup {
  Cache* c;
  Node* it;
  Lookup(Cache* cache, const unsigned __int64& key); // 0049bc20
  ~Lookup() {
    char* b = (char*)c + 0xc;
    InterlockedDecrement((long*)(b + 0x18));
    LeaveCriticalSection(b);
  }
};
struct Res {
  virtual void f0();
  virtual const unsigned __int64& Key();
  int pad[9];
  const char* name;             // +0x28
  const char* Name() const { return name; }
};
struct ClassData;
extern Cache* g_cache;          // 0x127795c
extern ClassData* g_resClass;   // 0x1279bd4
Obj* __cdecl Serial_CreateObjectFromClass(Res* r, ErrorLog* log, int n, ClassData* cd);  // 0046dfc0
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

struct JobInfo {
  int pad0[2];
  Res* res;
  int padc[4];
  HandleRef* output;
};
struct Job {
  JobInfo* info;
  void Release();               // 0x489100
};

// FUNCTION: 00577a00
int __cdecl Job_LoadResource(Job* job) {
  JobInfo* ji = job->info;
  Res* r = ji->res;
  const unsigned __int64& k = r->Key();
  Lookup l(g_cache, k);
  Node* e = l.c->head;
  Obj* o;
  if (l.it != e) {
    o = l.it->value.Resolve();
  } else {
    ErrorLog log;
    o = Serial_CreateObjectFromClass(r, &log, 4, g_resClass);
    if (log.count > 0) {
      log.Dump();
      if (Stub_ReturnZero_004811c0(L"%S : failed load, check spew log", r->Name()))
        __debugbreak();
    }
    Handle h(o);
    g_cache->Publish(r->Key(), h);
  }
  ji = job->info;
  if (ji->output->id == 0)
    ji->output->Assign(o);
  job->Release();
  return 0;
}
