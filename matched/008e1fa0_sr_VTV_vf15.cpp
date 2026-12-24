// STATUS: MATCH
// DOES: [Objects] An object is removed from the world: plays the effect with which it goes.
// NAME: sr::Object::OnRemoved
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Entry { char pad_0[0x100]; Pair team; };
struct Table { Entry* Get(); };                    // 0x71eba0
struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200
struct Net { char pad_0[0x10d]; bool enabled; bool Enabled() const { return enabled; } };
extern Net* g_net;                                 // 0x1279074

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

namespace Adept { struct Entity { void vf15(); }; }   // 0x610ad0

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
  Table tbl;                                       // +0x1c
  char pad_1d[0x28 - 0x1d];
  unsigned flags;                                  // +0x28
  char pad_2c[0x60 - 0x2c];
  Ref ref;                                         // +0x60
  char pad_61[0x80 - 0x61];
  int color;                                       // +0x80
  bool Hidden() const { return (flags >> 3) & 1; }
  Kind MakeKind();                                 // 0x8de190
  void vf15();
};

// FUNCTION: 008e1fa0
void VTV::vf15() {
  if (!Hidden()) {
    Refresh();
    Entry* e = tbl.Get();
    bool on = g_net->Enabled();
    if (on && !(e->team == g_NoTeam)) {
      const Mat& m = ref.Get()->Xf();
      OrderFormsrEvent* ev = new OrderFormsrEvent(e->team, MakeKind(), 3, 0, m, 0, 0, Order_Callback);
      ev->color = color;
      ev->SetId(GetId(0, 0, 0, 0, 0, 0, 0, 0));
      ev->Post();
    }
    ((Adept::Entity*)this)->vf15();
  }
}
}
