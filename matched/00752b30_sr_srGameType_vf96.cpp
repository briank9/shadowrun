// STATUS: MATCH
// DOES: [Effects] Shows an effect at a place and tells the other players about it.
// NAME: sr::srGameType::SpawnEffect
// sr::srGameType::vf96(team, m): when the team id pair is set, posts a new OrderFormsrEvent (0x100 bytes) at m
// and sends a network update for the team.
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

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };
struct Pair {
  int a, b;
  Pair(const Pair& o) : a(o.a), b(o.b) {}
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08

void __cdecl Entity_CloneFromTemplate();           // 0x7fc340

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  char pad_4[0xfc];
  OrderFormsrEvent(Pair* team, const int& kind, int n, int a, Mat34* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct NetMgr { void SendUpdateIfChanged(Pair team, Mat34* m); };   // 0x722ce0
extern NetMgr* g_net;                              // 0x1279074

namespace sr {
struct srGameType {
  void vf96(Pair team, Mat34* m);
};

// FUNCTION: 00752b30
void srGameType::vf96(Pair team, Mat34* m) {
  if (!(team == g_NoTeam)) {
    int kind = 3;
    (new OrderFormsrEvent(&team, kind, 3, 0, m, 0, 0, Entity_CloneFromTemplate))->Post();
    g_net->SendUpdateIfChanged(team, m);
  }
}
}
