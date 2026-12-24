// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Spreads the bots of a defending team anew when the artifact is no longer at its place.
// NAME: sr::teame_ctfDefend::SplitToRecover
#define _SECURE_SCL 0
#include <vector>
#include <new>
template<class T> inline T J_(T x){ return x ? x : x; }

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Item { void Reset(int a); };   // 0x5c0860
typedef std::vector<Item*, GameAlloc<Item*> > V;

struct Group;
struct Thing;
struct GroupList { Group* GetNth(int i); };  // 0x480a20
struct Group {
  V16(s0) V16(s1) V16(s2) V16(s3)
  V4(t0) V4(t1) V4(t2) virtual void t3a(); virtual void t3b(); virtual void t3c();
  virtual void Add(int x);          // slot 0x4f
  char pad_4[0x1f8 - 4];
  GroupList sub;                    // 0x1f8
  void SetMode(int m);              // 0x847770
  int CountNotMatching(int a);      // 0x845eb0
  int GetAt(int i);                 // 0x845dc0
  void SetKey(int k);               // 0x847f80
  void SetKeyFrom(void* p);         // 0x847a20
};
struct Obj {
  int CountByFlags(int a, int b);   // 0x843de0
  void Collect(V* out);             // 0x8448d0
  char pad_0[0x8c];
  GroupList groups;                 // 0x8c
};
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

struct Rule { char pad_0[0x18]; int lo; int hi; float frac; char pad_24[8]; int* key; };
struct Finder {
  Rule* First(Group* g, int* out, int f);   // 0x858b90
  Rule* Next(Rule* r);                       // 0x858c10
};
struct World { char pad[0x1ec]; Finder* finder; };
struct Game {
  V16(s0) V16(s1) V16(s2) V16(s3)
  virtual World* GetWorld();        // slot 0x40
};
extern Game* DAT_0127905c;
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;   // 0x126deec

struct Ai {
  char pad_0[0x40];
  unsigned h;            // 0x40
  char pad_44[0x54 - 0x44];
  int f54;               // 0x54
  char pad_58[0x64 - 0x58];
  int state;             // 0x64
  char pad_68[0x7c - 0x68];
  int k7c;
  int k80;
  int k84;
  int k88;
  int k8c;
  char pad_90[0xa8 - 0x90];
  double stamp;          // 0xa8
  void Assign(Group* g, int a, int b, int c);   // 0x853d20
  void BuildCandidateSet();
};

__forceinline int Ai_Pick(Ai* a, Rule* r2, Group* g, int n) {
  int lim;
  if (r2) {
    int k = *r2->key;
    a->k80 = k;
    g->SetKey(k);
    float m = r2->frac * n;
    float lo = (float)r2->lo;
    float hi = (float)r2->hi;
    if (m < lo) m = lo;
    else if (m > hi) m = hi;
    lim = (int)m;
  } else {
    a->k80 = 0;
    g->SetKeyFrom(&a->f54);
    lim = n / 2;
  }
  return lim;
}
// FUNCTION: 008507b0
void Ai::BuildCandidateSet()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o->CountByFlags(1, 0)) return;
  {
    V v;
    o->Collect(&v);
    for (V::iterator e = v.end(), i = v.begin(); i != e; ++i)
      (*i)->Reset(0);
  }
  GroupList* gl = &o->groups;
  Group* g0 = gl->GetNth(0);
  Group* g1 = gl->GetNth(1);
  Group* g2 = gl->GetNth(2);
  Group* g3 = gl->GetNth(3);
  Group* g4 = gl->GetNth(4);
  g0->SetMode(8);
  g1->SetMode(8);
  g2->SetMode(8);
  while (g1->CountNotMatching(1) > 0) { int v = g1->GetAt(0); g2->Add(v); }
  while (g0->CountNotMatching(1) > 0) { int v = g0->GetAt(0); g2->Add(v); }
  Assign(g2, 3, 4, 0);
  Group* x = g2->sub.GetNth(0);
  if (!x) x = g3->sub.GetNth((int)x);
  if (!x) x = g4->sub.GetNth((int)x);
  if (!x) return;
  World* w = DAT_0127905c->GetWorld();
  int out;
  Rule* r = w->finder->First(x, &out, 1);
  if (r) {
    int k = *r->key;
    k88 = k;
    g3->SetKey(k);
    k8c = k;
    g4->SetKey(k);
  }
  if (!g2->CountNotMatching(1)) return;
  g2->sub.GetNth(0);
  int n = o->CountByFlags(1, 1);
  int lim;
  if (r) {
    int k = *r->key;
    k7c = k;
    g0->SetKey(k);
    k84 = k;
    g2->SetKey(k);
    float m = r->frac * n;
    float lo = (float)r->lo;
    float hi = (float)r->hi;
    if (m < lo) m = lo;
    else if (m > hi) m = hi;
    lim = (int)m;
  } else {
    k7c = 0;
    g0->SetKeyFrom(&f54);
    k84 = 0;
    g2->SetKeyFrom(&f54);
    lim = n / 2;
  }
  int c = g2->CountNotMatching(1);
  if (lim < 1) lim = 1;
  else if (lim > c) lim = c;
  while (g0->CountNotMatching(1) < lim) { int v = g2->GetAt(1); g0->Add(v); }
  Rule* r2 = w->finder->Next(r);
  lim = Ai_Pick(this, r2, g1, n);
  c = g2->CountNotMatching(1);
  if (lim < 0) lim = 0;
  else if (lim > c) lim = c;
  while (g1->CountNotMatching(1) < lim) { int v = g2->GetAt(1); g1->Add(v); }
  stamp = g_clock->time;
  state = 2;
}
