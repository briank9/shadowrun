// STATUS: MATCH
// DOES: [Effects] Shows the effect for an artifact that nobody carries, at home or away from it.
// NAME: sr::srMissionCTF::ShowArtifactFree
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

struct Handle {
  unsigned value;
  Target* Get();
  void ClearFinished() {
    Target* t = Get();
    if (t && t->state == 6) {
      t->Notify();
      value = 0;
    }
  }
};

namespace sr {
struct srMissionCTF {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void vf1A(bool);
  virtual void vf1B(const Color&);
  char pad_4[0x208 - 4];
  Pair team;
  Pair otherTeam;
  Handle h218;
  Handle h21c;
  Handle h220;
  int pad_224;
  OrderFormsrEvent* order;
  int pad_22c;
  Vec3 spawn;
};

// FUNCTION: 008b5a20
void srMissionCTF::vf1A(bool active) {
  if (!active) {
    Color initial(0);
    vf1B(initial);
    return;
  }
  if (!h21c.Get() && !order && !(team == g_NoTeam)) {
    Mat34 m;
    m.r[0] = g_One;  m.r[1] = g_Zero; m.r[2] = g_Zero;
    m.r[3] = g_Zero; m.r[4] = g_One;  m.r[5] = g_Zero;
    m.r[6] = g_Zero; m.r[7] = g_Zero; m.r[8] = g_One;
    m.pos.x = spawn.x; m.pos.y = spawn.y; m.pos.z = spawn.z;
    order = new OrderFormsrEvent(&team, 3, 3, 0, &m, 0, 0, CTF_OrderCallback);
    order->SetId(g_Game->ids.GetValue(0, 0, 0, 0, 0, 0, 1, 0));
    { Color c(0xfe);
    order->color = c.v; }
    order->done = CTF_EventDone;
    order->owner = this;
    order->Post();
  }
  h218.ClearFinished();
  h220.ClearFinished();
}
}
