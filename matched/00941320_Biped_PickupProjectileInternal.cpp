// STATUS: 25.5% code structure matches; frame is 4 bytes not 0x10 (orig keeps slot/slot*4 spills, ret WS and Kind temps in fresh locals, ours reuses dead param homes) and this/group*8 use ebp/ebx swapped, so most esp offsets shift
void* __cdecl Game_New(unsigned size);                // 0x71e280
void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Min() const { return f6c; }
};
struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Min();
  }
};
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);
extern LogSlot* g_peterLog;                           // 0x195a2b4
__forceinline LogSlot* PeterLog() {
  LogSlot* p = g_peterLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_peterLog;
    if (p == 0) {
      static LogSlot s_slot(0, "peterbu");
      p = &s_slot;
      g_peterLog = p;
    }
    CritSection_ReleaseRef();
  }
  return p;
}

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS(int) {}
  ~WS() throw();                                         // 0x40114f
  WS& operator=(const wchar_t* p);                    // 0x467320
  WS& operator=(const WS& o) throw();                       // 0x4012a8
};

struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const;               // 0x4afad0
};
extern Pair g_NoTeam;                                 // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                        // 0x7fc340

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Init(int a, void* b, void* c, int d, int e, int f, int g, int h, int i);
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, int m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  char pad_4[0xfc];
  static void* operator new(unsigned size) { return Game_New(size); }
  static void operator delete(void* p);
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)

struct Obj {
  V4(a) V4(b) virtual void c0();
  virtual const wchar_t* Name();                      // +0x24
  V4(d) V4(e) virtual void f0(); virtual void f1(); virtual void f2();
  virtual void vf15();                                // +0x54
};
struct HRef {
  unsigned h;
  Obj* Get();                                         // 0x8159d0
};
template<class T> struct Array {
  T* data; int cap;
  T& operator[](int i) { return data[i]; }
};
typedef Array<HRef> SlotArr;

struct Cfg { char pad_0[0x10d]; char f10d; };
extern Cfg* g_cfg;                                    // 0x1279074

struct Expander {
  WS Expand(WS& w);                                   // 0x792280
  void Notify(int a, const WS& s, int b, double d);   // 0x78e900
};
struct ExpHolder { Expander* Get(); };                // 0x441f30
struct TreeNode { bool IsAncestorOf(int g); };        // 0x488ca0
extern int g_treeRoot;                                // 0x1957a30

struct XObj {
  V16(a) V16(b) V16(c) V16(d) V4(f) V4(g) V4(h)
  virtual void vf4c();                                // +0x130
  int pad_4;
  TreeNode* tree;                                     // +0x8
  char pad_c[0x690 - 0xc];
  ExpHolder exp;                                      // +0x690
};
struct XRef { XObj* Get(); };                         // 0x71eac0

struct Field { const wchar_t* Decode(); };            // 0x4ea990
struct PObj { char pad_0[0x368]; Field f368; };
struct PRef { PObj* Get(); };                         // 0x71ebf0

struct Actor { char pad_0[0x818]; Pair team; };

struct Biped;
struct Proj {
  int pad_0;
  unsigned handle;                                    // +4
  char pad_8[0x14];
  PRef pref;                                          // +0x1c
  void Attach(Biped* b, Actor* a);                    // 0x8d09d0
  void SetMode(int m);                                // 0x8cf630
};

struct Biped {
  char pad_0[0x86c];
  Array<SlotArr> slots;                               // +0x86c
  char pad_874[0xf90 - 0x874];
  XRef xref;                                          // +0xf90
  bool IsBelowThreshold(Actor* a);                    // 0x8dc7e0
  bool IsActiveOrGlobal();                            // 0x7afa30
  Kind GetKind();                                     // 0x611c90
  void PickupProjectileInternal(Actor* a, int group, unsigned char slot, Proj* proj, bool quiet);
};

// FUNCTION: 00941320
void Biped::PickupProjectileInternal(Actor* a, int group, unsigned char slot, Proj* proj, bool quiet)
{
  if (IsBelowThreshold(a)) return;
  if (slot == 7) return;
  Obj* o = slots[group][slot].Get();
  if (o) {
    LogSlot* p = PeterLog();
    if (p->Enabled())
      Log_PrintFormatted(p, "Biped::PickupProjectileInternal; slot %d already used by %S [0x%08x]", slot, o->Name(), o);
    if (g_cfg->f10d)
      o->vf15();
  }
  {
    HRef& r = slots[group][slot];
    if (proj)
      r.h = proj->handle;
    else
      r.h = 0;
  }
  proj->Attach(this, a);
  proj->SetMode(2);
  XObj* x = xref.Get();
  if (x) {
    x->vf4c();
    if (IsActiveOrGlobal() && x->tree->IsAncestorOf(g_treeRoot) && !quiet) {
      WS name;
      PObj* po = proj->pref.Get();
      Expander* e = x->exp.Get();
      name = po->f368.Decode();
      {
        WS tmp(0);
        name = e->Expand(tmp);
      }
      x->exp.Get()->Notify(0, name, 0, -1.0);
      Pair* team = &a->team;
      if (*team != g_NoTeam) {
        OrderFormsrEvent* ev = new OrderFormsrEvent(*team, GetKind(), 3, 0, 0, 0, 0, Order_Callback);
        ev->Init(0, this, this, 0, 0, 0, 0, 1, 0);
        ev->Post();
      }
    }
  }
}
