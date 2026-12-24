// STATUS: MATCH
// DOES: [Effects] Starts an effect of a given strength on the character after a hard landing.
// NAME: sr::Biped::PlayLandingEffect
// Member that spawns an OrderFormsrEvent for this object (OrderFormsrEvent spawner family, see 00880c00).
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Entity_CloneFromTemplate();           // 0x7fc340
struct Mat { int m[12]; };
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };

struct Ent { char pad_0[0x5f0]; Pair team; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  virtual void v7(); virtual void v8();
  virtual void SetUp(const Vec3* v);               // +0x24
  virtual void v10();
  virtual void SetValue(float f);                  // +0x2c
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Info { char pad_0[0x90]; Mat mat; };
struct Ref { Info* Get(); int d; };                // 0x4ce200

struct Target {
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
  virtual int Make(Target* a, Target* b, int c, int d, int e, int f, int g, int h);   // +0x98
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  char pad_20[0x40];
  Ref ref;                                         // +0x60
  char pad_64[0x1c];
  int color;                                       // +0x80
  Kind GetKind();                                  // 0x611c90
  void Spawn(float f);
};

inline const Mat& MatOf(Ref& r) { return r.Get()->mat; }
inline const Vec3& Up() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }

// FUNCTION: 007b0190
void Target::Spawn(float f) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Pair team = e->team;
  if (!(team == g_NoTeam)) {
    OrderFormsrEvent* ev = new OrderFormsrEvent(team, GetKind(), 3, 0, MatOf(ref), 0, 0, Entity_CloneFromTemplate);
    ev->SetTarget(Make(this, this, 0, 0, 0, 0, 1, 0));
    ev->color = color;
    ev->SetValue(f);
    ev->SetUp(&Up());
    ev->Post();
  }
}
