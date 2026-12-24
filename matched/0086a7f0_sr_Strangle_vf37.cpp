// STATUS: MATCH
// DOES: [Magic] Creates one strangle crystal with a random model, up to a limit for each team.
// NAME: sr::Strangle::CreateObject
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS(const wchar_t* p) { Assign(p); }
  void Assign(const wchar_t* p);                 // 0x467320
  long* Rc() const { return (long*)((char*)s - 4); }
  __forceinline ~WS() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease((char*)s - 4, g_heap);
  }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* ResolveMid(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveMid2(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hd { unsigned a; unsigned b; bool operator!=(const Hd& o) const { return *(const unsigned __int64*)this != *(const unsigned __int64*)&o; } };
extern Hd g_invalidHd;                           // 0x1277b08

static __forceinline Hd* FindFree(Hd* tbl, int n, int start) {
  int i = start;
  do {
    if (tbl[i] != g_invalidHd) return &tbl[i];
    if (++i == n) i = 0;
  } while (i != start);
  return 0;
}

struct Sub80 { int d; };
struct Sub84 { int d; void* Get(); };            // 0x4f1460

#define V8(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); \
              virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
struct Spawned {
  V8(a)
  virtual void b0(); virtual void b1();
  virtual void SetName(WS* n);                   // +0x28
  V8(c) V8(d) V8(e) V8(f) V8(g) V8(h)
  virtual void Detach(Sub80* s);                 // +0xec
  virtual void Attach(Sub80* s);                 // +0xf0
  unsigned short id;                             // +0x4
  void SetParam(int v);                          // 0x8da200
};

struct Obj {
  char pad_0[0x1c];
  unsigned h1c;                                  // +0x1c
  char pad_20[0x80 - 0x20];
  Sub80 s80;                                     // +0x80
  Sub84 s84;                                     // +0x84
  char pad_88[0xf8 - 0x88];
  Hd* table;                                     // +0xf8
  int count;                                     // +0xfc
  char pad_100[4];
  int f104;                                      // +0x104
  bool Check(Obj* o);                            // 0x8dc880
};

struct Mgr { Spawned* Raise(Hd* e, void* a, void* b, int c); };  // 0x4f2450
extern Mgr* g_12790c4;
static __forceinline Spawned* Spawn(void* const& a1, Hd* e, void* const& a2, Mgr* m) { return m->Raise(e, a1, a2, 1); }
struct World {
  char pad_0[0x10d];
  bool active;
  void Register(Spawned* s, Obj* t, int v);      // 0x7275b0
  void Apply(Obj* t, int v, Spawned* s, int z);  // 0x726830
};
extern World* g_1279074;
struct Msg { int f0; int type; int f8; int fc; unsigned short id; };
extern Msg* g_1279278;
struct Listener {
  V8(a)
  virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5();
  virtual void Post(Msg* m);                     // +0x38
};
extern Listener* g_1279d80;

int Rand();                                      // 0x487f60
void __cdecl Format_PlayerNameUnique(WS* out, WS* base, void* v);   // 0x5c7e50

namespace sr {
struct Strangle {
  V8(a) V8(b)
  virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
  virtual int Handle();                          // +0x50
  char pad_4[0x18];
  unsigned h1c;                                  // +0x1c
  char pad_20[0x18];
  unsigned h38;                                  // +0x38
  __forceinline Obj* Self() { return ResolveMid(h1c); }
  void vf37(void* a1, void* a2, int a3, int a4);
};

// FUNCTION: 0086a7f0
void Strangle::vf37(void* a1, void* a2, int a3, int a4)
{
  Obj* self = Self();
  Mgr* mgr = g_12790c4;
  World* w = g_1279074;
  Obj* tgt = ResolveMid2(h38);
  if (!tgt->Check(ResolveMid(tgt->h1c))) return;
  int n = self->count;
  int start = Rand() % n;
  Hd* const& tbl = self->table;
  int i = start;
  do {
    if (tbl[i] != g_invalidHd) goto found;
    if (++i == n) i = 0;
  } while (i != start);
  return;
found:
  Spawned* sp = Spawn(a1, &tbl[i], a2, mgr);
  sp->Attach(&tgt->s80);
  sp->SetParam(a4);
  w->Register(sp, tgt, self->f104);
  if (w->active) {
    WS name;
    {
      WS base(L"strangle");
      Format_PlayerNameUnique(&name, &base, tgt->s84.Get());
    }
    sp->SetName(&name);
    sp->Detach(&tgt->s80);
    w->Apply(tgt, Handle(), sp, 1);
    Listener* l = g_1279d80;
    if (l) {
      int id = sp->id;
      Msg* m = g_1279278;
      m->type = 0x1d;
      m->f8 = 0;
      m->fc = 0;
      m->id = id;
      l->Post(m);
    }
  }
}
}
