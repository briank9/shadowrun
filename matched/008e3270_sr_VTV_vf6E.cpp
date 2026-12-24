// STATUS: MATCH
// DOES: [Effects] Starts, changes or ends the lasting effect on an object.
// NAME: sr::Object::SetLastingEffect
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Pair {
  int a, b;
  Pair& operator=(const Pair& p) { a = p.a; b = p.b; return *this; }
  bool operator==(const Pair& o) const volatile { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Mat { int m[12]; };
struct Target { char pad_0[0x90]; Mat f90; const Mat& Xf() const { return f90; } };
struct Ref { Target* Get(); };                     // 0x4ce200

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

struct Effect {
  int pad0;
  unsigned handle;
  void SetOwner(void*);
  void SetActive(bool);
};
extern int g_context;
Effect* __cdecl LoadEffect(int, const Pair&, ErrorLog&, int, int);

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
namespace sr {
struct VTV {
  V16(a0) V16(a1)
  V4(b0)
  virtual void v24(); virtual void v25();
  virtual int GetId(VTV*, VTV*, int, int, int, int, int, int);  // 0x98
  V16(c0) V16(c1) V16(c2) V16(c3) V16(c4)
  virtual void e0();
  virtual void Refresh();                           // 0x1e0
  char pad4[0x60 - 4];
  Ref ref;
  char pad61[0x80 - 0x61];
  int color;
  char pad84[0x2d8 - 0x84];
  bool active;
  unsigned handle;
  Pair team, effect;
  unsigned sequence;
  char pad2f4[0x342 - 0x2f4];
  bool hasEffect;
  Kind MakeKind();
  void Reset();
  void vf6E(Pair a, Pair b, unsigned n);
};

// FUNCTION: 008e3270
void VTV::vf6E(Pair a, Pair b, unsigned n) {
  if (n > sequence) {
    team = a;
    effect = b;
    sequence = n;
    if (active) Reset();
    const Pair* __restrict fx = &effect;
    active = true;
    if (!(fx->a == g_NoTeam.a && fx->b == g_NoTeam.b)) {
      ErrorLog log;
      Effect* obj = LoadEffect(0, effect, log, 4, g_context);
      obj->SetOwner(this);
      obj->SetActive(true);
      if (obj) handle = obj->handle;
      else handle = 0;
      hasEffect = true;
    }
    if (!(team == g_NoTeam)) {
      const Mat& m = ref.Get()->Xf();
      OrderFormsrEvent* ev = new OrderFormsrEvent(team, MakeKind(), 3, 0, m, 0, 0, Order_Callback);
      ev->SetId(GetId(this, this, 0, 0, 0, 0, 1, 0));
      ev->color = color;
      ev->Post();
    }
  }
  Refresh();
}
}
