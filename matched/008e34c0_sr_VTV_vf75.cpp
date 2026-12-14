// STATUS: 70.5% code shape identical; scratch registers eax/ecx/edx rotated from the g_net load onward (one byte longer mov edx,[abs])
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
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Entry {
  char pad_0[0x8e];
  bool active;                                     // +0x8e
  char pad_8f[0xa0 - 0x8f];
  float fa0;                                       // +0xa0
  float maxVal;                                    // +0xa4
  char pad_a8[0xf0 - 0xa8];
  Pair team;                                       // +0xf0
  bool Active() const { return active; }
  Pair* Team() { return &team; }
};
struct HandleEntry { Entry* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entry* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  float Get() {
    if (secure) {
      float v;
      Ordinal_5020(blobA, blobB, (unsigned int*)&v);
      return v;
    }
    union { unsigned int u; float f; } r;
    r.u = (~key & masked) | (~masked & key);
    return r.f;
  }
  void Set(float v) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(v));
      return;
    }
    masked = Enc(Bits(v), key);
  }
};

struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200
struct Net { char pad_0[0x10d]; bool enabled; bool Enabled() const { return enabled; } };
extern Net* g_net;                                 // 0x1279074
inline Net* GetNet() { return g_net; }
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                             // 0x126deec
struct Msg { int pad_0; int type; int a; int b; unsigned short id; };
extern Msg* g_msg;                                 // 0x1279278
extern void* g_msgTarget;                          // 0x1279268
void __cdecl EventDispatcher_Broadcast(Msg* m, void* t);   // 0x4efe20
inline void SendMsg(int type, unsigned short id) {
  Msg* m = g_msg;
  m->type = type;
  m->a = 0;
  m->b = 0;
  m->id = id;
  EventDispatcher_Broadcast(m, g_msgTarget);
}

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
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

struct Anim { void Update(int k); };               // 0x8c8010
struct StateHnd { void ResetStateFlags(int); };    // 0x7fb8d0
struct Child { void Tick(); };                     // 0x97aee0
struct ChildList { int d; Child** begin; Child** end; };
struct ChildSrc { __declspec(noalias) ChildList Get(); };              // 0x8e28a0

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
namespace sr {
struct VTV;
}
bool __stdcall Query_IsSpecialTypeFlag(sr::VTV* v);   // 0x71f370
#pragma pack(push, 4)
namespace sr {
struct VTV {
  V16(a0) V16(a1)
  V4(b0)
  virtual void v24(); virtual void v25();
  virtual int Make(VTV* a, VTV* b, int c, int d, int e, int f, int g, int h);   // 0x98
  V4(c0) V4(c1) V4(c2) V4(c3)
  virtual void Order(int a, int b);                // 0xdc
  V16(d0) V16(d1) V16(d2) V16(d3)
  virtual void Refresh();                          // 0x1e0
  V16(e0) virtual void e10();
  virtual void Begin();                            // 0x228
  unsigned short id;                               // +0x04
  char pad_6[0x1c - 0x6];
  unsigned h;                                      // +0x1c
  char pad_20[0x60 - 0x20];
  Ref ref;                                         // +0x60
  char pad_61[0x78 - 0x61];
  int mode;                                        // +0x78
  char pad_7c[0x80 - 0x7c];
  int color;                                       // +0x80
  char pad_84[0xa8 - 0x84];
  float fa8;                                       // +0xa8
  char pad_ac[0xbc - 0xac];
  StateHnd state;                                  // +0xbc
  char pad_bd[0xd4 - 0xbd];
  ChildSrc children;                               // +0xd4
  char pad_d5[0x238 - 0xd5];
  unsigned hAnim;                                  // +0x238
  char pad_23c[0x284 - 0x23c];
  SecureFloat val;                                 // +0x284
  char pad_29c[0x2f8 - 0x29c];
  double stamp;                                    // +0x2f8
  char pad_300[0x340 - 0x300];
  bool flag340;                                    // +0x340
  Kind MakeKind();                                 // 0x8de190
  void Reset();                                    // 0x8dc8c0
  void SetStamp(double t) { stamp = t; }
  void vf75(int unused);
};
#pragma pack(pop)

// FUNCTION: 008e34c0
void VTV::vf75(int unused) {
  Entry* e = ResolveH<Entry>(&g_HandleTable[h & 0xffff], h);
  if (val.Get() > e->maxVal) val.Set(e->maxVal);
  Begin();
  Reset();
  Refresh();
  SetStamp(g_clock->now);
  SendMsg(9, id);
  bool on = g_net->Enabled();
  if ((on || !Query_IsSpecialTypeFlag(this)) && e->Active()) {
    if (mode == 1) Order(2, 0);
    flag340 = true;
    fa8 = e->fa0;
  }
  Pair* team = e->Team();
  if (!(*team == g_NoTeam)) {
    const Mat& mt = ref.Get()->Xf();
    OrderFormsrEvent* ev = new OrderFormsrEvent(*team, MakeKind(), 3, 0, mt, 0, 0, Order_Callback);
    ev->SetTarget(Make(this, this, 0, 0, 0, 0, 1, 0));
    ev->color = color;
    ev->Post();
  }
  state.ResetStateFlags(0);
  Anim* a = ResolveH<Anim>(&g_HandleTable[hAnim & 0xffff], hAnim);
  if (a) a->Update(3);
  ChildList l = children.Get();
  for (Child** it = l.begin; it != l.end;) (*it)->Tick();
}
}
