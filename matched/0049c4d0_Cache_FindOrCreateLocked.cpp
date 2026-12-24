// STATUS: MATCH
// DOES: [Loading] Returns a resource at once when it is in the cache, otherwise starts to load it in the background.
// NAME: ResourceCache_RequestLoad
// LTCG-style register reuse of the guard's member: __declspec(noalias) on the guard ctor and callees.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj;
struct Entry { int f0; int value; };
struct Ref {
  Entry* p;
  Ref();                        // 00489070
  Ref(const Ref& o);            // 00489210
  ~Ref();                       // 00489250
};
struct HandleRef {
  __declspec(noalias) Obj* Resolve();               // 0049b1b0
};
struct Node {
  Node* l; Node* par; Node* r;
  int key[3];
  HandleRef val;                // +0x18
};
struct Iter {
  Node* p;
  Iter(Node* n) : p(n) {}
};
struct LockObj {
  char cs[0x18];
  long count;
};
struct Cache {
  int f0;
  Node* head;                   // +4
  int f8;
  LockObj lock;                 // +0xc
  __declspec(noalias) Iter erase(Iter it);          // 0049bca0
};
struct Lookup {
  Cache* c;
  Node* it;
  __declspec(noalias) Lookup(Cache* cache, int key); // 0049bc20
  ~Lookup() {
    char* b = (char*)c + 0xc;
    InterlockedDecrement((long*)(b + 0x18));
    LeaveCriticalSection(b);
  }
};
struct Target {
  __declspec(noalias) void Assign(Obj* o);          // 0047c770
};
extern Cache* g_cache;
Ref __cdecl Cache_Make(int b, int e, int c, Target* d, int z);  // 0049ab20
void __cdecl Cache_Insert(int key, const Ref& r);              // 0048a0c0

// FUNCTION: 0049c4d0
Ref __cdecl Cache_FindOrCreateLocked(int a, int b, int c, Target* d, int e) {
  {
    Lookup l(g_cache, a);
    Cache* cc = l.c; Node* e = cc->head; Node* it = l.it;
    if (it != e) {
      Obj* o = it->val.Resolve();
      if (o) {
        d->Assign(o);
        return Ref();
      }
      cc->erase(Iter(it));
    }
  }
  if (!e) return Ref();
  Ref r = Cache_Make(b, e, c, d, 0);
  Cache_Insert(a, r);
  return r;
}
