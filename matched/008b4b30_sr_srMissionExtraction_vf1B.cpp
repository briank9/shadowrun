// STATUS: MATCH
// DOES: [Effects] Shows the effect at the exit of the team that carries the artifact and the neutral one at the other.
// NAME: sr::srMissionExtraction::ShowArtifactCarried
// sr::srMissionExtraction::vf1B(team): sister of 008b4fd0 (vf1C) with the field layout of this class.
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
extern float g_Zero;                               // 0xf1b18c
extern float g_One;                                // 0xf1b190
struct Color { int v; Color(int c) { Set(c); } Color* Set(int c); };             // 0x4e8df0

struct Target;
struct IdTable { unsigned handle; Target* GetValue(); };   // 0x4eb140
struct Game { char pad_0[0x9c]; IdTable ids; };
extern Game* g_Game;                               // 0x12790c4

namespace sr { struct srMissionExtraction; }
void __cdecl CloneFromTemplate();                  // 0x7fc340
void __cdecl Extraction_EventDone();               // 0x8b4700

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(Target* target, int, int, int, int, int, int, int, int);
  char pad_4[0x14];
  sr::srMissionExtraction* owner;                         // +0x18
  void (__cdecl* done)();                          // +0x1c
  char pad_20[0x64];
  Color color;                                    // +0x84
  __forceinline void SetColor(const Color& c) { color = c; }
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

struct HRef {
  unsigned h;
  Target* Get();                                   // 0x8798e0
};

namespace sr {
struct srMissionExtraction {
  char pad_0[0x200];
  Pair team[2];                                    // +0x200
  Pair team2[2];                                   // +0x210
  char pad_220[0x10];
  HRef obj[2];                                     // +0x230
  HRef obj2[2];                                    // +0x238
  unsigned misc[2];                                // +0x240
  OrderFormsrEvent* order[2];                      // +0x248
  OrderFormsrEvent* order2[2];                     // +0x250
  char pad_258[8];
  Vec3 point[2];                                   // +0x260
  void vf1B(unsigned* which);
};

// FUNCTION: 008b4b30
void srMissionExtraction::vf1B(unsigned* which) {
  unsigned i = *which;
  if (i > 1) return;
  if (obj[i].Get() == 0 && order[i] == 0 && !(team[i] == g_NoTeam)) {
    Mat34 m;
    m.r[0] = g_One;  m.r[1] = g_Zero; m.r[2] = g_Zero;
    m.r[3] = g_Zero; m.r[4] = g_One;  m.r[5] = g_Zero;
    m.r[6] = g_Zero; m.r[7] = g_Zero; m.r[8] = g_One;
    Vec3* pt = &point[i];
    m.pos.x = pt->x; m.pos.y = pt->y; m.pos.z = pt->z;
    order[i] = new OrderFormsrEvent(&team[i], 3, 3, 0, &m, 0, 0, CloneFromTemplate);
    order[i]->SetId(g_Game->ids.GetValue(), 0, 0, 0, 0, 0, 0, 1, 0);
    order[i]->SetColor(Color(0xfe));
    order[i]->done = Extraction_EventDone;
    order[i]->owner = this;
    order[i]->Post();
  }
  if (obj2[1 - i].Get() == 0 && order2[1 - i] == 0 && !(team2[1 - i] == g_NoTeam)) {
    Mat34 m;
    m.r[0] = g_One;  m.r[1] = g_Zero; m.r[2] = g_Zero;
    m.r[3] = g_Zero; m.r[4] = g_One;  m.r[5] = g_Zero;
    m.r[6] = g_Zero; m.r[7] = g_Zero; m.r[8] = g_One;
    Vec3* pt = &point[1 - i];
    m.pos.x = pt->x; m.pos.y = pt->y; m.pos.z = pt->z;
    order2[1 - i] = new OrderFormsrEvent(&team2[1 - i], 3, 3, 0, &m, 0, 0, CloneFromTemplate);
    order2[1 - i]->SetId(g_Game->ids.GetValue(), 0, 0, 0, 0, 0, 0, 1, 0);
    order2[1 - i]->SetColor(Color(0xfe));
    order2[1 - i]->done = Extraction_EventDone;
    order2[1 - i]->owner = this;
    order2[1 - i]->Post();
  }
  for (int k = 0; k < 2; k++) {
    Target* t = ResolveH(&g_HandleTable[misc[k] & 0xffff], misc[k]);
    if (t != 0 && t->state == 6) { t->Notify(); misc[k] = 0; }
  }
  Target* t = ResolveH(&g_HandleTable[obj[1 - i].h & 0xffff], obj[1 - i].h);
  if (t != 0 && t->state == 6) { t->Notify(); obj[1 - i].h = 0; }
  t = ResolveH(&g_HandleTable[obj2[i].h & 0xffff], obj2[i].h);
  if (t != 0 && t->state == 6) { t->Notify(); obj2[i].h = 0; }
}
}
