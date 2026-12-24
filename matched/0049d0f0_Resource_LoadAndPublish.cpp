// STATUS: MATCH
// DOES: [Loading] Returns a resource from the cache, or loads it at once and puts it there.
// NAME: ResourceCache_LoadNow
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj {
  int f0;
  unsigned h;       // +4
  int f8;
  long rc;          // +0xc
};
struct HandleRef {
  Obj* Resolve();               // 0049b1b0
};
struct Node {
  Node* l; Node* par; Node* r;
  int key[3];
  HandleRef val;                // +0x18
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
struct Resource {
  int d[14];
  Resource(const unsigned __int64& key, int a, int b);  // 00489c90
  ~Resource();                                          // 00489820
};
struct Ctx {
  int f0, f4, f8;
  int errors;                   // +0xc
  void Dump();                  // 0048e5a0
};
struct ClassData;
extern Cache* g_cache;
extern ClassData* g_resClass;
Obj* __cdecl Serial_CreateObjectFromClass(Resource* r, Ctx* ctx, int n, ClassData* cd);  // 0046dfc0
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

// FUNCTION: 0049d0f0
Obj* __cdecl Resource_LoadAndPublish(const unsigned __int64& key, Ctx* ctx) {
  Lookup l(g_cache, key);
  Obj* r;
  Node* e = l.c->head;
  if (l.it != e) {
    r = l.it->val.Resolve();
  } else {
    Resource res(key, 1, 1);
    r = Serial_CreateObjectFromClass(&res, ctx, 4, g_resClass);
    if (ctx->errors > 0) {
      ctx->Dump();
      if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
        __debugbreak();
    }
    Handle h(r);
    g_cache->Publish(key, h);
  }
  return r;
}
