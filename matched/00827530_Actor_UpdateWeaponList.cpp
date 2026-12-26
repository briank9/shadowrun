// STATUS: MATCH
// DOES: [HUD] Adds a marker in the world for the target of a mission script action to the HUD of the chosen players and notes its number.
// NAME: sr::Action_HUD::AddNavPoint
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_wsHeap;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WS {
  char* s;
  long* Rc() { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_wsHeap); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct Found;
struct Maker {
  int Make(Found* f, const WS& name, void* a, void* b, void* c, void* d, void* e, void* g,
           double x0, double x1, double x2, double x3, int f0, int f1);   // 0x901870
};
struct Obj {
  char pad_0[0x5b4];
  int vals[1];                                   // +0x5b4
  Maker* Lookup();                               // 0x7c5550
};

struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual bool IsActive();                       // +0xdc
  char pad_4[0x2e0 - 4];
  unsigned h;                                    // +0x2e0
};

struct Node;
struct HandleList480fc0 {
  int al;
  Node* head;
  int size;
  int link;
  Node* Buynode();   // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; link = -1; }
  ~HandleList480fc0();          // 0x480fc0
};
struct CacheIter {
  HandleList480fc0* cache;
  int pos;
  CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Evaluator { double Evaluate(Obj* o); };   // 0x587ab0
struct Finder { Found* Find(Obj* o, int k); };   // 0x5887e0
struct Namer { WS Get(Obj* o); };                // 0x588410
struct Owner { char pad_0[0x70]; unsigned h; };

struct Actor {
  char pad_0[0x54];
  Owner* owner;                                  // +0x54
  char pad_58[0x60 - 0x58];
  void* m60;                                       // +0x60
  char pad_64[0x78 - 0x64];
  char m78[0x84 - 0x78];                         // +0x78
  Finder finder;                                 // +0x84
  char pad_85[0xb0 - 0x85];
  Evaluator eval;                                // +0xb0
  char pad_b1[0xdc - 0xb1];
  Namer namer;                                   // +0xdc
  char pad_dd[0x180 - 0xdd];
  char m180[4];                                  // +0x180
  void DispatchStateCheck(void* p);              // 0x5b23d0
  void UpdateWeaponList();
};

__forceinline int MakeW(Maker* m, void* b, char* p, void* a, Found* f, const WS& n)
{
  return m->Make(f, n, a, b, p, p, p, p, -1.0, 0.0, -1.0, -1.0, 1, 1);
}

// FUNCTION: 00827530
void Actor::UpdateWeaponList()
{
  HandleList480fc0 c;
  DispatchStateCheck(&c);
  CacheIter it(&c);
  it.Reset();
  Found* r = finder.Find(Resolve(owner->h), 1);
  Found* found = 0;
  if (r)
    found = r;
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->IsActive()) {
      Obj* o = Resolve(e->h);
      Maker* m = o->Lookup();
      int v = 0;
      if (m)
        v = MakeW(m, m60, m180, m78, found, namer.Get(Resolve(owner->h)));
      unsigned idx = (unsigned)eval.Evaluate(Resolve(owner->h));
      o->vals[idx] = v;
    }
  }
}
