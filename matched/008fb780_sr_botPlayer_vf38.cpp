// STATUS: MATCH
// DOES: [Bots] Spawns the body of a bot player at its start pose, attaches it to an existing object when there is one, and tells the game that the player now controls it.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_01942e4c;
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct RefStr {
  int p;
  RefStr(const wchar_t* s);   // 0x467320
  long* Rc() const { return (long*)(p - 4); }
  static void Free(void* q) { Mem_FreeOrRelease((int)q, DAT_011e86d8); }
  ~RefStr() {
    if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
  }
};

#define S1(a) virtual void a();
#define S4(a) S1(a##0) S1(a##1) S1(a##2) S1(a##3)
#define S16(a) S4(a##0) S4(a##1) S4(a##2) S4(a##3)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Mat34 {
  float m[9]; Vec3 t;
  void SetFromEuler(const Vec3* e);   // 0x4f11a0
};

struct Id { int lo, hi; };
struct Obj;
struct R {
  S16(a) S16(b) S16(c) S16(d) S4(e0) S4(e1) S4(e2) S1(f0) S1(f1) S1(f2)
  virtual void Set(Obj* o);   // 0x13c
};
struct H { R* Get(); };       // 0x771df0
struct X {
  S16(a) S16(b) S16(c) S16(d) S16(e) S16(f) S16(g) S16(h) S16(i) S16(j)
  S1(k0)
  virtual H* GetH();          // 0x284
};
struct Item { unsigned h; X* Get(); };    // 0x4f1460
struct Key { int k; };
struct Obj {
  S16(a) S16(b) S16(c) S16(d) S16(e) S16(f) S4(g0) S4(g1)
  virtual void Attach(R* r);  // 0x1a0
  char pad_4[0x2e0 - 4];
  int f2e0;
  char pad_2e4[0x358 - 0x2e4];
  Id id;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile __declspec(align(8)) HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ent {
  S16(a) S16(b) S4(c0) S1(c1)
  virtual void Place(const Mat34* m, int f);            // 0x94
  S16(d) S4(e0) S1(e1) S1(e2)
  virtual void SetKey(Key* k);                          // 0xf0
  S4(f0) S4(f1) S4(f2) S1(f3) S1(f4)
  virtual int GetPoseId();   // 0x12c
  char pad_4[0x84 - 4];
  unsigned h;
};
struct Reg {
  S16(a) S16(b) S16(c) S16(d) S4(e)
  virtual void GetPose(Key* k, int id, Vec3* pos, Vec3* euler, int f);   // 0x110
};
extern Reg* g_reg;                                      // 0x127905c

struct World { void QueueApply(void* c); };             // 0x7249d0
extern World* g_world;                                  // 0x1279074
struct Swapper { void Swap(Ent* e); };                  // 0x4f1940
extern Swapper* g_swapper;                              // 0x12790c4

struct BF { bool b; BF(bool v) : b(v) {} };

Ent* Spawn(Id* a, const Vec3& b, const Vec3& c, bool notFlag, Key* k, int one, Id* id, int zero,
           const RefStr& s1, const RefStr& s2, BF f);   // 0x77b070

namespace sr { struct botPlayer; }

struct PlayerBindBipedChange {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease((int)p, DAT_01942e4c); }
  PlayerBindBipedChange(sr::botPlayer* s, Ent* b, char bind, char extra);   // 0x94c5e0
  int d[0x80 / 4];
};

namespace sr {
struct botPlayer {
  void* vt;
  int f4;
  char pad_8[0x118 - 8];
  Item item;            // +0x118
  char pad_11c[0x128 - 0x11c];
  Key key;              // +0x128
  char pad_12c[0x548 - 0x12c];
  Id f548;
  Id id550;
  char pad_558[0x560 - 0x558];
  bool flag560;
  char f561;
  char f562;
  Ent* vf38(bool spawn);
};

// FUNCTION: 008fb780
Ent* botPlayer::vf38(bool spawn)
{
  R* r = 0;
  if (flag560 && item.Get()) {
    X* x = item.Get();
    if (x->GetH()->Get())
      r = x->GetH()->Get();
  }
  Ent* e;
  {
    RefStr a(L"");
    RefStr b(L"");
    e = Spawn(&f548, Vec3(0.0f, 2.0f, 0.0f), Vec3(0.0f, 3.14159265f, 0.0f), !flag560, &key, 1, &id550, 0,
              b, a, BF(flag560));
  }
  Obj* o = Resolve(&g_HandleTable[e->h & 0xffff], e->h);
  o->f2e0 = f4;
  if (r) {
    o->Attach(r);
    r->Set(o);
  }
  id550 = o->id;
  if (spawn) {
    f562 = 1;
    Reg* g = g_reg;
    e->SetKey(&key);
    Vec3 pos;
    Vec3 eul;
    g->GetPose(&key, e->GetPoseId(), &pos, &eul, 0);
    Mat34 m;
    m.SetFromEuler(&eul);
    m.t.x = pos.x;
    m.t.y = pos.y;
    m.t.z = pos.z;
    e->Place(&m, 0);
    g_world->QueueApply(new PlayerBindBipedChange(this, e, 1, 0));
    g_swapper->Swap(e);
  }
  return e;
}
}


