// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 91.6% [LTCG: score with tools/match/ltcg.py] state-0 store placed right after the Lookup ctor call; original schedules it after the c/n loads and the cmp)
// DOES: [Loading] Starts to load a resource in the background unless it is in the cache already.
// NAME: ResourceCache_RequestIfMissing
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle { unsigned h; Obj* Get(); };
struct Node { char pad_0[0x10]; unsigned klo, khi; Handle h; };
struct Key { unsigned lo; unsigned hi; };

struct OutIt { Node* volatile n; OutIt() : n(0) {} };

struct Iter { Node* p; bool operator!=(const Iter& o) const { return p != o.p; } };
struct Cache {
  int pad_0;
  Node* head;
  Iter end() { Iter i; i.p = head; return i; }
  int pad_8;
  char cs[0x18];
  long rc;
  __declspec(noinline) void Erase(OutIt& out, Node* n);
  Node* LowerBound(const Key& k);
};
void ExtThrow(Node*);
__declspec(noinline) void Cache::Erase(OutIt& out, Node* n) { ExtThrow(out.n); out.n = n; }
extern Cache* volatile g_cache;

struct Lookup {
  Cache* c;
  Iter it;
  __declspec(noinline) Lookup(Cache* cache, const Key& k);
  ~Lookup() {
    char* b = (char*)c + 0xc;
    InterlockedDecrement((long*)(b + 0x18));
    LeaveCriticalSection(b);
  }
};
__declspec(noinline) Lookup::Lookup(Cache* cache, const Key& k) {
  it.p = 0; c = cache;
  EnterCriticalSection(cache->cs);
  InterlockedIncrement(&cache->rc);
  it.p = cache->LowerBound(k);
}

struct Result {
  int v;
  __declspec(noinline) Result();
};
__declspec(noinline) Result::Result() { v = 0; }
void ParamErrorBase_ctor();
Result MakeResult(int a, void (*fn)(), int c, int d, int e);

// FUNCTION: 0049d430
Result GetEntryOrThrow(const Key& key) {
  OutIt tmp;
  {
    Lookup it(g_cache, key);
    if (it.it != it.c->end()) {
      if (it.it.p->h.Get() != 0) {
        return Result();
      }
      it.c->Erase(tmp, it.it.p);
    }
  }
  return MakeResult(0, ParamErrorBase_ctor, 0, 0, 0);
}
