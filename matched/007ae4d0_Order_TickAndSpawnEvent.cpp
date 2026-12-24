// STATUS: MATCH
// STATUS: MATCH
// DOES: [Effects] Keeps an effect on the character alive for a certain time and then ends it.
// NAME: sr::Biped::UpdateTimedEffect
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
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };

struct Ent { char pad_0[0x808]; Pair team; };
struct EntRef { Ent* Get(); int d; };           // 0x6fd750
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, struct Handle* b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Info { char pad_0[0x90]; Mat mat; };
struct Ref { Info* Get(); int d; };
inline const Mat& MatOf(Ref& r) { return r.Get()->mat; }                // 0x4ce200
struct Obj;
struct Handle {
  int pad_0[2];
  unsigned h;
  Obj* Get();                                      // 0x7ac840
  void ResetStateFlags(int);                       // 0x7fb8d0
};

struct Order {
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
  virtual int Make(Order* a, Order* b, int c, int d, int e, int f, int g, int h);   // +0x98
  char pad_4[0x18];
  EntRef src;                                      // +0x1c
  char pad_20[0x40];
  Ref ref;                                         // +0x60
  char pad_64[0x1c];
  int color;                                       // +0x80
  char pad_84[0xbb8 - 0x84];
  bool active;                                     // +0xbb8
  float timer;                                     // +0xbbc
  char pad_bc0[4];
  Handle hnd;                                      // +0xbc4
  Kind GetKind();                                  // 0x611c90
  void Tick(float dt);
};

// FUNCTION: 007ae4d0
void Order::Tick(float dt) {
  if (active) {
    Ent* e = src.Get();
    if (!hnd.Get()) {
      Pair* team = &e->team;
      if (!(*team == g_NoTeam)) {
        OrderFormsrEvent* ev = new OrderFormsrEvent(*team, GetKind(), 3, 0, MatOf(ref), &hnd, 0, Order_Callback);
        ev->SetTarget(Make(this, this, 0, 0, 0, 0, 1, 0));
        ev->color = color;
        ev->Post();
      }
    }
    timer = (float)((double)timer - dt);
    if (timer <= 0.0f) {
      active = false;
      if (hnd.Get()) hnd.ResetStateFlags(1);
    }
  }
}
