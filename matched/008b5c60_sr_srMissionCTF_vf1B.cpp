// STATUS: MATCH
// DOES: [Effects] Shows the effect at the goal while somebody carries the artifact.
// NAME: sr::srMissionCTF::ShowArtifactCarried
// sr::srMissionCTF::vf1B: when the object (+0x218) is gone, no order event is pending and the team id pair is
// set, creates an OrderFormsrEvent at the flag spawn position and registers it; then clears the +0x21c / +0x220
// handles whose objects reached state 6 (after notifying them).
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
extern float g_Zero;                               // 0xf1b18c
extern float g_One;                                // 0xf1b190
struct Color { int v; Color(int c); };             // 0x4e8df0

struct IdTable { int GetValue(int, int, int, int, int, int, int, int); };   // 0x4eb140
struct Game { char pad_0[0x9c]; IdTable ids; };
extern Game* g_Game;                               // 0x12790c4

namespace sr { struct srMissionCTF; }
void __cdecl CTF_OrderCallback();                  // 0x7fc340
void __cdecl CTF_EventDone();                      // 0x8b5970

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(int id);
  char pad_4[0x14];
  sr::srMissionCTF* owner;                         // +0x18
  void (__cdecl* done)();                          // +0x1c
  char pad_20[0x64];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(Pair* team, const int& kind, int n, int a, Mat34* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Target {
  char pad_0[0x78];
  int state;                                       // +0x78
  void Notify();                                   // 0x6a4cf0
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srMissionCTF {
  char pad_0[0x200];
  Pair team;                                       // +0x200
  char pad_208[0x10];
  unsigned h218;
  unsigned h21c;
  unsigned h220;
  OrderFormsrEvent* order;                         // +0x224
  char pad_228[0x8];
  Vec3 spawn;                                      // +0x230
  void vf1B(int unused);
};

// FUNCTION: 008b5c60
void srMissionCTF::vf1B(int unused) {
  if (ResolveH(&g_HandleTable[h218 & 0xffff], h218) == 0 && order == 0 && !(team == g_NoTeam)) {
    Mat34 m;
    m.r[0] = g_One;  m.r[1] = g_Zero; m.r[2] = g_Zero;
    m.r[3] = g_Zero; m.r[4] = g_One;  m.r[5] = g_Zero;
    m.r[6] = g_Zero; m.r[7] = g_Zero; m.r[8] = g_One;
    m.pos.x = spawn.x; m.pos.y = spawn.y; m.pos.z = spawn.z;
    order = new OrderFormsrEvent(&team, 3, 3, 0, &m, 0, 0, CTF_OrderCallback);
    order->SetId(g_Game->ids.GetValue(0, 0, 0, 0, 0, 0, 1, 0));
    Color c(0xfe);
    order->color = c.v;
    order->done = CTF_EventDone;
    order->owner = this;
    order->Post();
  }
  Target* t = ResolveH(&g_HandleTable[h21c & 0xffff], h21c);
  if (t != 0 && t->state == 6) { t->Notify(); h21c = 0; }
  t = ResolveH(&g_HandleTable[h220 & 0xffff], h220);
  if (t != 0 && t->state == 6) { t->Notify(); h220 = 0; }
}
}
