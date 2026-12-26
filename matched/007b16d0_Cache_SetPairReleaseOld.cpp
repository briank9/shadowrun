// STATUS: MATCH
// DOES: [Characters] Sets the id of the resource that a body model uses and drops the old one.
// NAME: BipedModel_SetResourceId
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  __forceinline void Release() { Obj* o = Get(); if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0(); h = 0; } };

struct Pair { int a; int b; bool operator!=(const Pair& o) const { return a != o.a || b != o.b; } };

struct Cache {
  char pad_0[0x280];
  struct { volatile int a; volatile int b; } pair;   // +0x280
  Hnd h;       // +0x288
  void Cache_SetPairReleaseOld(const Pair* p);
};

// FUNCTION: 007b16d0
void Cache::Cache_SetPairReleaseOld(const Pair* p)
{
  int a = p->a;
  int b = p->b;
  if (pair.a != a || pair.b != b) {
    pair.a = a;
    pair.b = b;
    h.Release();
  }
}
