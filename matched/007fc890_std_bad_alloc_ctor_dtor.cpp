// STATUS: MATCH
// DOES: [Effects] Starts an effect on an object and notes which other object caused it.
// NAME: Effect_StartOnObjectFrom
// Factory: sister of 007fc760; also stores src ? src->id : 0 at +0x6c.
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
struct Kind { int v; };
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };

struct TreeNode { char IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_treeRoot;                           // 0x1279f44

struct Obj {
  char pad_0[8];
  TreeNode* node;                                  // +0x08
  char pad_c[0x80 - 0xc];
  int color;                                       // +0x80
  Kind MakeKind();                                 // 0x611c90
};

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7();
  virtual void Init(Obj* a, Obj* b, int c, int d);
  char pad_4[0x68];
  int srcId;                                       // +0x6c
  char pad_70[0x14];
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

struct Src { int pad; int id; };
// FUNCTION: 007fc890
OrderFormsrEvent* Order_CreateFormsrEvent(const Pair& team, Obj* obj, Src* src, int x) {
  if (team == g_NoTeam) return 0;
  Kind kind;
  kind.v = 3;
  if (obj->node->IsAncestorOf(g_treeRoot)) kind = obj->MakeKind();
  OrderFormsrEvent* ev = new OrderFormsrEvent(team, kind, 3, 0, 0, 0, 0, Order_Callback);
  ev->Init(obj, obj, x, 0);
  if (src) ev->srcId = src->id; else ev->srcId = 0;
  ev->color = obj->color;
  ev->Post();
  return ev;
}
