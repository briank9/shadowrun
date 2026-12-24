// STATUS: MATCH
// DOES: [Effects] Starts the effect of an emitter at its place, unless it is still running.
// NAME: sr::srEmitter::StartEffect
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
  bool operator!=(const Pair& o) const { return a != o.a || b != o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
void __cdecl Order_Callback();                     // 0x7fc340

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
  float m[9];
  Vec3 t;
  void SetFromEuler(const Vec3* euler);   // 0x4f11a0
};

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  OrderFormsrEvent(const Pair& team, const int& kind, int n, int a, const Xform& m, const bool& b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
  int d[0xfc / 4];
};

struct Order {
  char pad_0[0xc];
  bool fc;                // +0xc
  char pad_d[0x14 - 0xd];
  unsigned handle;        // +0x14
  char pad_18[0x22 - 0x18];
  bool changed;           // +0x22
  char pad_23[0x28 - 0x23];
  Vec3 pos;               // +0x28
  Vec3 euler;             // +0x34
  char pad_40[0x48 - 0x40];
  Pair team;              // +0x48
  void SendFormEventOnChange();
};

// FUNCTION: 007f7000
void Order::SendFormEventOnChange() {
  if (!Resolve(&g_HandleTable[handle & 0xffff], handle) && !fc) {
    changed = true;
    int kind = 3;
    const Pair& t = team;
    if (team.a != g_NoTeam.a || t.b != g_NoTeam.b) {
      Xform x;
      x.SetFromEuler(&euler);
      x.t.x = pos.x; x.t.y = pos.y; x.t.z = pos.z;
      OrderFormsrEvent* ev = new OrderFormsrEvent(team, kind, 3, 0, x, fc, 0, Order_Callback);
      ev->Post();
    }
  }
}
