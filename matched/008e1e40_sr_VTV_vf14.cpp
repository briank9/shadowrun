// STATUS: MATCH
// DOES: [Objects] Deletes an object from the world and plays an effect at its place, if one is set.
// NAME: sr::Object::Delete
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

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Entry { char pad_0[0x100]; Pair team; };
struct HandleEntry { Entry* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entry* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entry* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200

namespace sr { struct VTV; }
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7();
  virtual void Attach(sr::VTV* a, sr::VTV* b, int c, int d);   // 0x20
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

namespace Adept { struct Entity { void vf14(); }; }   // 0x610ac0

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
namespace sr {
struct VTV {
  V16(a0) V16(a1)
  V4(b0)
  virtual void v24(); virtual void v25();
  virtual int GetId(int a, int b, int c, int d, int e, int f, int g, int h);   // 0x98
  V16(c0) V16(c1) V16(c2) V16(c3) V16(c4)
  virtual void e0(); virtual void e1();
  virtual void Refresh();                          // 0x1e4
  char pad_4[0x18];
  unsigned h;                                      // +0x1c
  char pad_20[0x60 - 0x20];
  Ref ref;                                         // +0x60
  char pad_61[0x80 - 0x61];
  int color;                                       // +0x80
  Kind MakeKind();                                 // 0x8de190
  void vf14();
};

// FUNCTION: 008e1e40
void VTV::vf14() {
  Entry* e = ResolveH(&g_HandleTable[h & 0xffff], h);
  Refresh();
  if (!(e->team == g_NoTeam)) {
    const Mat& m = ref.Get()->Xf();
    OrderFormsrEvent* ev = new OrderFormsrEvent(e->team, MakeKind(), 3, 0, m, 0, 0, Order_Callback);
    ev->color = color;
    ev->Attach(this, this, 0, 0);
    ev->Post();
  }
  ((Adept::Entity*)this)->vf14();
}
}
