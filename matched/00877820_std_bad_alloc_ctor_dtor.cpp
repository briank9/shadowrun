// STATUS: 94.9% (88.6% -> 94.9%)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Updates the stored position from the target object and posts an order event for that object with its transform.
// NOTE: SetTarget is called through a plain table struct so that the slot is read as [table+0x18] after the Make call.
// FUNCTION: 00877820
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
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                               // 0x1942e4c

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                // 0x11e8cf0

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Mat {
  float m[12];
  __forceinline Mat(const Mat& o) {
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
  }
  void BuildFrame(Vec3* v, int a, int b, int c);   // 0x5294e0
};

struct Info { char pad_0[0x90]; Mat mat; __forceinline Mat GetMat() const { return mat; } };
struct Ref { Info* Get(); int d; };                // 0x4ce200
inline const Mat& MatOf(Ref& r) { return r.Get()->mat; }

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t, struct Ent* a, struct Ent* b, int c, int d, int e, int f, int g, int h);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, struct Handle* b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) { void* p = Mem_AllocWithTlsHeap(size, g_heap); if (!p) throw std::bad_alloc(); return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct EvTable { void* a[6]; void (__thiscall* SetTarget)(OrderFormsrEvent*, int, struct Ent*, struct Ent*, int, int, int, int, int, int); };
struct Sub {
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37();
  virtual bool Busy();                             // +0xe0
};

struct Ent;
struct EntRef {
  unsigned h;
  Ent* Get();                                      // 0x71ea70
  Ent* Peek() { return (Ent*)ResolveH(&g_HandleTable[h & 0xffff], h); }
};

struct Team { char pad_0[0xa8]; Pair team; };

struct Ent {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25();
  virtual int Make();   // +0x98
  char pad_4[0x5c];
  Ref ref;                                         // +0x60
  char pad_64[0x1c];
  int color;                                       // +0x80
  unsigned h84;                                    // +0x84
  Kind GetKind();                                  // 0x611c90
  Vec3 GetPos();                                   // 0x7d6dd0
};

struct Spawner {
  char pad_0[0x1c];
  unsigned h1c;                                    // +0x1c
  char pad_20[0x38 - 0x20];
  EntRef h38;                                      // +0x38
  char pad_3c[0xd8 - 0x3c];
  Vec3 pos;                                        // +0xd8
  Vec3& Pos() { return pos; }
  int Prepare(int a);                              // 0x87e730
  void Spawn();
};

void Spawner::Spawn() {
  Ent* o = h38.Peek();
  Sub* s = (Sub*)ResolveH(&g_HandleTable[o->h84 & 0xffff], o->h84);
  if (s == 0 || !s->Busy())
    pos = o->GetPos();
  Team* t = (Team*)ResolveH(&g_HandleTable[h1c & 0xffff], h1c);
  Pair* team = &t->team;
  if (!(*team == g_NoTeam)) {
    Ent* e = h38.Get();
    Prepare(0);
    __declspec(align(16)) Mat m = e->ref.Get()->GetMat();
    m.BuildFrame(&pos, 2, 1, 0);
    OrderFormsrEvent* ev = new OrderFormsrEvent(*team, e->GetKind(), 3, 0, m, 0, 0, Order_Callback);
    EvTable& tb = **(EvTable**)ev; tb.SetTarget(ev, e->Make(), e, e, 0, 0, 0, 0, 1, 0);
    ev->color = e->color;
    ev->Post();
  }
}
