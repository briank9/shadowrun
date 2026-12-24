// STATUS: MATCH
// DOES: [Effects] Starts an effect at a fixed place in the world.
// NAME: Effect_StartAtPlace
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
extern void* g_heap;                                                // 0x1942e4c

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(int x) : v(x) {} };
void __cdecl Order_Callback();                     // 0x7fc340
struct __declspec(align(16)) Mat {
  float m[12];
  Mat() {}
  Mat(const Mat& o) {
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
  }
};
struct Color { int v; Color* Set(int x); };        // 0x4e8df0

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Init(int x, int a, int b, int c, int d, int e, int f, int g, const Mat* m);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 007fc5b0
OrderFormsrEvent* Order_CreateFormsrEventAt(const Pair& team, const Mat* mat, int x) {
  if (team == g_NoTeam) return 0;
  OrderFormsrEvent* ev = new OrderFormsrEvent(team, Kind(3), 3, 0, 0, 0, 0, Order_Callback);
  Mat m(*mat);
  ev->Init(x, 0, 0, 0, 0, 0, 0, 0, &m);
  Color c;
  c.Set(0xfe);
  ev->color = c.v;
  ev->Post();
  return ev;
}
