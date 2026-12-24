// STATUS: MATCH
// DOES: [Magic] Plays the resurrection effect on a revived body in the colour of the caster.
// NAME: sr::Resurrection::PlayReviveEffect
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
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };

struct Ent { char pad_0[0x100]; Pair team; };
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

struct Info { char pad_0[0x80]; int color; };
struct Ref { Info* Get(); int d; };                // 0x71ea70

struct Obj {
  char pad_0[0x1c];
  unsigned handle;                                 // +0x1c
  char pad_20[0x18];
  Ref ref;                                         // +0x38
  void Create(const Mat& m, const Kind& kind);
};

// FUNCTION: 00865e60
void Obj::Create(const Mat& m, const Kind& kind) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Pair* team = &e->team;
  if (!(*team == g_NoTeam)) {
    OrderFormsrEvent* ev = new OrderFormsrEvent(*team, kind, 3, 0, m, 0, 0, Order_Callback);
    ev->color = ref.Get()->color;
    ev->Post();
  }
}
