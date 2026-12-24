// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Loading] Asks for a resource record: gives it at once when it is loaded, otherwise starts loading it.
// NAME: ResourceRecord_Request
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

extern _CRITICAL_SECTION g_resourceCS;   // 0x1277934
extern unsigned long g_tlsIndex;         // 0x1268e00
extern volatile long g_loadCount;        // 0x1268e04
extern const char g_badStateFmt[];       // 0xf1b908
int Debug_Report(const char* fmt, ...);  // 0x4811c0

struct Range {
  virtual void DeletingDtor(int flags);
  int ref;        // +4
  int pad_8[2];
  int size;       // +0x10
  int DecRefAndDelete(int n);
};

struct Desc { int pad_0; int id; int pad_8[4]; int size; };
struct Req { Desc* d; };

struct LoadCtx;
struct Resource;
Range* Resource_Load(unsigned addr, int size, int reqSize, LoadCtx* ctx, Resource* r, _CRITICAL_SECTION* cs);

struct LoadCtx {
  virtual void v0();
  virtual void Loaded(Req* req);
};

struct Cache {
  unsigned FindChunkForSize(Range* r, int size);
  void Load(Range* r);
};

struct Manager {
  char pad_0[0xb4];
  Cache cache;               // +0xb4
  char pad_b5[0x144 - 0xb5];
  _CRITICAL_SECTION cs;      // +0x144
};

struct Queue { void Push(const int& v); };

struct Resource {
  Range* owned;              // +0
  Queue queue;               // +4
  int pad_8[4];
  volatile int field18;               // +0x18
  int size;                  // +0x1c
  unsigned addr;             // +0x20
  int refCount;              // +0x24
  int pad_28[2];
  unsigned flags;            // +0x30
  char pad_34[2];
  char name[1];              // +0x36
  void GetOrLoad(Manager* m, Req* req);
  __forceinline void Enqueue(Req* req) {
    ScopedLock lock(&g_resourceCS);
    Queue* q = &queue;
    if (req->d) {
      int id = req->d->id;
      q->Push(id);
    }
  }
};

// FUNCTION: 0047bce0
void Resource::GetOrLoad(Manager* m, Req* req)
{
  refCount++;
  void* ctx = TlsGetValue(g_tlsIndex);
  if (field18 != 0) {
    ((LoadCtx*)ctx)->Loaded(req);
  } else {
  Enqueue(req);
  InterlockedIncrement(&g_loadCount);
  Cache* c = &m->cache;
  unsigned fl = flags;
  unsigned f = fl & 0x60000;
  if (f != 0) {
    if (f != 0x20000) {
      if (Debug_Report(g_badStateFmt, f, name)) __debugbreak();
    } else {
      Range* volatile* po = (Range* volatile*)&owned;
      if (!*po) return;
      int sz = req->d->size;
      if ((*po)->size < sz) {
        Range* p = *po;
        p->ref++;
        LeaveCriticalSection(&m->cs);
        c->FindChunkForSize(p, sz);
        EnterCriticalSection(&m->cs);
        p->DecRefAndDelete(1);
      }
    }
  } else {
    flags = fl | 0x20000;
    int sz = req->d->size;
    Range* r = Resource_Load(addr, size, sz, (LoadCtx*)ctx, this, &m->cs);
    owned = r;
    r->ref++;
    LeaveCriticalSection(&m->cs);
    c->Load(r);
    EnterCriticalSection(&m->cs);
    int n = r->ref - 1;
    r->ref = n;
    if (n == 0) r->DeletingDtor(1);
  }
  }
}
