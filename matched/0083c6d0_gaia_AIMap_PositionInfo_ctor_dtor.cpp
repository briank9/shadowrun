// STATUS: MATCH
// DOES: [AI] Sends a bot to the place where it noticed something.
// NAME: sr::State_Investigate::StartMove
// State_Investigate updates movement and constructs a temporary gaia::AIMap_PositionInfo.
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_radius;                            // 0xf28c3c

namespace gaia {
struct AIMap_PositionInfo {
  void* owner;
  Vec3 pos;
  float radius;
  int kind;
  short flags;
  Color color;
  AIMap_PositionInfo(const Vec3&, float, int, const Color&);
  __forceinline AIMap_PositionInfo(const Vec3& p) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    radius = g_radius;
    kind = 6;
    owner = 0;
    flags = 0;
  }
  virtual ~AIMap_PositionInfo();               // 0x5e6e10
};
}

struct PositionList {
  int x;
  int a, b, c, d; volatile int e;
  PositionList() : a(0), b(0), c(0), d(0), e(0) {}
  ~PositionList();                                      // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
struct Request { int v; Request(); Request(const Request& o); };
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Controller { virtual void v0(); virtual void v1(); virtual void v2(); virtual void SetMode(int mode); };
struct Move {
  void TryExecute(Vec3* a, Vec3* b, int c, const Request& r, PositionList* t, float f, int x, int y, int z);  // 0x5f0140
};
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10)
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Transform* GetTransform();                   // 0x1cc
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  V10(v12)
  virtual void v130();
  virtual void v131();
  virtual Request MakeRequest();                       // 0x210
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136();
  virtual void v137(); virtual void v138(); virtual void v139();
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
  virtual void v148(); virtual void w149(); virtual void w150(); virtual void w151(); virtual void w152();
  virtual void w153(); virtual void w154();
  virtual void Fill(PositionList* t);               // 0x26c
  char pad_4[0x184 - 4];
  Controller* controller;                          // +0x184
  Move* GetMove();                         // 0x5bdcd0
};

#undef V10

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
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
struct State_Investigate {
  char pad_0[0x20];
  unsigned h;
  char pad_24[0x40 - 0x24];
  bool flag40, flag41, flag42, flag43;
  short active;
  Vec3 target;
  char pad_54[0xa4 - 0x54];
  bool flagA4;
  Vec3 cached;
  bool flagB4;
  char pad_b5[0xd4 - 0xb5];
  float rangeD4, rangeD8, rangeDC;
  float SelectFloatByFlags();
  __forceinline float Range() const {
    if (flag40) return rangeDC;
    if (flag41) return rangeD4;
    return rangeD8;
  }
  void UpdateMove();
};

// FUNCTION: 0083c6d0
void State_Investigate::UpdateMove() {
  Actor* act = Resolve(&g_HandleTable[h & 0xffff], h);
  if (active) {
    PositionList positions;
    act->Fill(&positions);
    flagA4 = false;
    flagB4 = false;
    Vec3 from;
    Transform* transform = act->GetTransform();
    from.x = transform->pos.x; from.y = transform->pos.y; from.z = transform->pos.z;
    if (flag40) {
      if (flag42 && !flag43) {
        flag43 = true;
        Color c;
        c.Set(0xfe);
        positions.PushBack(gaia::AIMap_PositionInfo(from, g_radius, 6, c));
        act->GetMove()->TryExecute(&from, &target, 3, act->MakeRequest(), &positions, SelectFloatByFlags(), 1, 0, 0);
        act->controller->SetMode(3);
      } else {
        Color c;
        c.Set(0xfe);
        positions.PushBack(gaia::AIMap_PositionInfo(from));
        act->GetMove()->TryExecute(&from, &target, 3, act->MakeRequest(), &positions, Range(), 1, 0, 0);
        flag42 = true;
        flag43 = false;
        cached = MaxVec();
        act->controller->SetMode(1);
      }
    } else {
      act->GetMove()->TryExecute(&from, &target, 3, act->MakeRequest(), &positions, Range(), 1, 0, 0);
    }
  }
}
}
