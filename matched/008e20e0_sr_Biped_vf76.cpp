// STATUS: MATCH
// DOES: [Objects] An object was destroyed: tells the game type, plays its end and starts the time until it is removed.
// NAME: sr::Object::OnDestroyed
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
extern void* g_heap;                               // 0x1942e4c

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
struct Template;
struct Entity;
bool __cdecl Entity_CloneFromTemplate(Template*, Entity*, int);  // 0x7fc340
typedef bool (__cdecl* OrderCallback)(Template*, Entity*, int);

struct Owner {
  char pad_0[0x90];
  bool active;                                     // +0x90
  char pad_91[0xa8 - 0x91];
  float fa8;                                       // +0xa8
  char pad_ac[0xf8 - 0xac];
  Pair team;                                       // +0xf8
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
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
struct Hnd { unsigned h; __forceinline void* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); } };

struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { unsigned h; Target* Get(); };         // 0x4ce200

struct Sub { void Notify(int k); };                // 0x8c8010

namespace sr { struct Biped; }
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a,
                   const Mat& m, int b, int c, OrderCallback cb);  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);            // 0x401217
};

struct Game {
  char pad_0[0x10d];
  bool flag;                                       // +0x10d
  bool Check(sr::Biped* b);                        // 0x71f370
};
extern Game* g_game;                               // 0x1279074

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Watcher {
  V16(a) V16(b) V16(c)
  V4(d0) V4(d1) V4(d2)
  virtual void s3c();
  virtual void OnBiped(sr::Biped* b, int k);       // +0xf4
};
extern Watcher* g_watcher;                         // 0x127905c

struct Sink {
  V16(a)
  V4(b0) V4(b1)
  virtual void s18(); virtual void s19(); virtual void s1a();
  virtual void Add(int id);                        // +0x6c
};
extern Sink* g_sink;                               // 0x1942c1c

int __stdcall Ordinal_5020(int a, int b, float* out);   // 0xbbb572
int __stdcall Ordinal_5021(int a, int b, unsigned v);   // 0xbbb56c

union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
namespace sr {
struct Biped {
  V4(a0) V4(a1)
  virtual int GetSound();                          // +0x20
  virtual void s09(); virtual void s0a(); virtual void s0b();
  V16(b) V4(c0) V4(c1)
  virtual void s24(); virtual void s25();
  virtual int GetId(Biped* a, Biped* b, int c, int d, int e, int f, int g, int h);   // +0x98
  V16(d)
  virtual void SetState(int s, int f);             // +0xdc
  V16(e0) V16(e1) V16(e2) V4(e3) V4(e4) V4(e5)
  virtual void s74(); virtual void s75(); virtual void s76();
  virtual float GetLimit(Owner* o);                // +0x1dc
  char pad_4[0x18];
  Hnd hOwner;                                      // +0x1c
  char pad_20[0x60 - 0x20];
  Ref ref;                                         // +0x60
  char pad_64[0x78 - 0x64];
  int state;                                       // +0x78
  char pad_7c[0x80 - 0x7c];
  int color;                                       // +0x80
  char pad_84[0xa8 - 0x84];
  float fa8;                                       // +0xa8
  char pad_ac[0x238 - 0xac];
  Hnd hSub;                                        // +0x238
  char pad_23c[0x284 - 0x23c];
  unsigned key;                                    // +0x284
  bool snd;                                        // +0x288
  char pad_289[0x290 - 0x289];
  int sa;                                          // +0x290
  int sb;                                          // +0x294
  unsigned enc;                                    // +0x298
  char pad_29c[0x340 - 0x29c];
  bool synced;                                     // +0x340
  int GetState() const { return state; }
  Kind MakeKind();                                 // 0x8de190
  __forceinline float GetValue() {
    if (snd) {
      float v;
      Ordinal_5020(sa, sb, &v);
      return v;
    }
    unsigned a = key, b = enc;
    unsigned r = (~a & b) | (~b & a);
    return *(float*)&r;
  }
  __forceinline void SetValue(float f) {
    if (snd) {
      Ordinal_5021(sa, sb, Bits(f));
      return;
    }
    enc = Enc(Bits(f), key);
  }
  void vf76();
};

// FUNCTION: 008e20e0
void Biped::vf76() {
  Owner* o = (Owner*)hOwner.Get();
  if (GetValue() > GetLimit(o))
    SetValue(GetLimit(o));
  bool fl = g_game->flag;
  if (fl || !g_game->Check(this)) {
    if (g_watcher)
      g_watcher->OnBiped(this, 1);
    if (o->active) {
      if (GetState() == 1)
        SetState(2, 0);
      synced = true;
      fa8 = o->fa8;
    }
  }
  if (!(o->team == g_NoTeam)) {
    const Mat& m = ref.Get()->Xf();
    OrderFormsrEvent* ev = new OrderFormsrEvent(
        o->team, MakeKind(), 3, 0, m, 0, 0, Entity_CloneFromTemplate);
    ev->SetId(GetId(this, this, 0, 0, 0, 0, 0, 0));
    ev->color = color;
    ev->Post();
  }
  if (Sub* s = (Sub*)hSub.Get())
    s->Notify(4);
  int id = GetSound();
  if (id && g_sink)
    g_sink->Add(id);
}
}
