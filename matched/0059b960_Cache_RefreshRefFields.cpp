// STATUS: 92.2% - unneeded volatile removed; was 90.0): named const char* before Assign on first loop + RefreshB entry loop fixes Assign eax + Replace lea/this order; handle loop still edx vs eax for t->name and lea eax vs edx for &s (named/An/PutNamed either no-ops or swaps this to ebx → 70%)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                              // 0x11e86d8

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() {}
  void Init(const WS& o) { s = o.s; if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  bool IsBlankWide() const;      // 0x466dc0
  const char* Str() const { return s; }
  WS& Assign(const char* p);    // 0x4010fa
};
extern char g_sep[];             // 0xf29dd8

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();

struct Entry {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7) V4(s8) V4(s9) V4(sa) V4(sb) V4(sc)
  virtual void s34();
  virtual WS* RefName();         // 0xd4
  char pad_4[0x168];
  const char* name;              // +0x16c
  const char* Name() const { return name; }
  void Refresh();                // 0x5a2d90
};
struct Target { char pad_0[0xc]; const char* name; const char* Name() const { return name; } };

struct Registry { void Replace(void* e, WS* s); };   // 0x4b8060
extern Registry* g_registry;                        // 0x1277b18
__forceinline void Put(Registry* r, void* e, WS* s) { r->Replace(e, s); }

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Owner {
  char pad_0[0x8c];
  char cache8c[0x40];    // +0x8c
  char cacheCC[0x9c];    // +0xcc
  WS name;               // +0x168
  char pad_16c[0x18];
  unsigned* hBegin;      // +0x184
  unsigned* hEnd;        // +0x188
  void RefreshRefFields();
  void RefreshB();
};

__forceinline void Owner::RefreshB()
{
  Cache* c = (Cache*)cache8c;
  {
    CacheIter it(c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      WS s;
      s.Init(name);
      s.Assign(g_sep);
      const char* pn = e->name; s.Assign(pn);
      Put(g_registry, e, &s);
    }
  }
  for (unsigned* p = hBegin; p != hEnd; ++p) {
    Target* t = Resolve(&g_HandleTable[*p & 0xffff], *p);
    WS s;
    s.Init(name);
    s.Assign(g_sep);
    s.Assign(t->name);
    Put(g_registry, t, &s);
  }
  {
    CacheIter it(c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      e->Refresh();
    }
  }
}

// FUNCTION: 0059b960
void Owner::RefreshRefFields()
{
  {
    CacheIter it((Cache*)cacheCC);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (!e->RefName()->IsBlankWide()) {
        WS s;
        s.Init(name);
        s.Assign(g_sep);
        const char* p = e->RefName()->s; s.Assign(p);
        g_registry->Replace(e, &s);
      }
    }
  }
  RefreshB();
}
