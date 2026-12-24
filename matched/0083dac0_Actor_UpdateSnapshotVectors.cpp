// STATUS: MATCH
// DOES: [AI] Probably: sends a bot to the nearest Tree of Life unless two team mates are there already; without a tree it gets away from its target.
// NAME: sr::State_Tree::StartMove
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    float LengthSq() const { return x * x + y * y + z * z; }
};
inline const Vec3& MaxV() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
struct Positions {
  int x;
  int a, b, c, d; volatile int e;
  Positions() : a(0), b(0), c(0), d(0), e(0) {}
  ~Positions();                                      // 0x599460
};
struct Options { int v; Options(); Options(const Options& o); };
struct Sub { char pad_0[0x24]; Vec3 pos; };
struct Target {
  char pad_0[0x74];
  int f74;                                 // +0x74
  char pad_78[0xe0 - 0x78];
  Sub se0;                                 // +0xe0
  Sub s110;                                // +0x110
  char pad_140[0x32c - 0x110 - sizeof(Sub)];
  float f32c;                              // +0x32c
  char pad_330[0x444 - 0x330];
  bool b444;                               // +0x444
  bool Flag0x442();                        // 0x5ce750
};
struct Path {
  Vec3 NearestPointStep(const Vec3&) const;   // 0x59f390
};
struct Slots { int ClassifyTwoCounts(int team); };  // 0x59de80
struct Manager {
  char pad_0[0xe4];
  unsigned* begin;
  unsigned* end;
  Slots* FindMatchingEntry(const Vec3& pos, float radius, int type);
};
extern Manager* g_manager;
struct Move { void TryExecute(const Vec3&, const Vec3&, int, const Options&, Positions*, float, int, Path*, int); };
struct Ext { char pad[0x94]; Vec3 pos; };
struct Actor {
  V10(v0)
  V10(v1)
  V10(v2)
  V10(v3)
  V10(v4)
  V10(v5)
  V10(v6)
  V10(v7)
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual int GetTeam(); // 0x154
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  V10(v9)
  V10(v10)
  virtual void v110();
  virtual void v111();
  virtual void v112();
  virtual void v113();
  virtual void v114();
  virtual Sub* GetLocation(); // 0x1cc
  virtual void v116();
  virtual void v117();
  virtual void v118();
  virtual void v119();
  V10(v12)
  virtual void v130();
  virtual void v131();
  virtual Options GetOptions(); // 0x210
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void v137();
  virtual void v138();
  virtual void v139();
  virtual void v140();
  virtual void v141();
  virtual void v142();
  virtual void v143();
  virtual void v144();
  virtual void v145();
  virtual void v146();
  virtual void v147();
  virtual Target* GetTarget(); // 0x250
  virtual void v149();
  virtual void v150();
  virtual void v151();
  virtual void v152();
  virtual void v153();
  virtual void v154();
  virtual void Fill(Positions*); // 0x26c
  virtual void Complete(Positions*); // 0x270
  char pad[0x1d8 - 4];
  Ext* ext;
  Move* GetMove();
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* ResolveActor(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj;
  unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (Actor*)e.obj;
  return 0;
}
__forceinline Path* ResolvePath(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (Path*)e.obj;
  return 0;
}
struct State_Tree {
  char pad[0x20];
  unsigned h;
  void Update();
};

// FUNCTION: 0083dac0
void State_Tree::Update() {
  Actor* act = ResolveActor(&g_HandleTable[h & 0xffff], h);
  Positions tmp;
  act->Fill(&tmp);
  act->Complete(&tmp);
  Ext* ext = act->ext; Vec3 pos = ext->pos;
  Vec3 bestPos = MaxV();
  unsigned* it = g_manager->begin;
  unsigned* end = g_manager->end;
  float bestDist = 900.0f;
  Path* best = 0;
  for (; it != end; ++it) {
    Path* path = ResolvePath(&g_HandleTable[*it & 0xffff], *it);
    Vec3 point = path->NearestPointStep(pos);
    if ((point - pos).LengthSq() < bestDist) {
      best = path;
      bestPos = point;
      bestDist = (point - pos).LengthSq();
    }
  }
  if (best) {
    Slots* s = g_manager->FindMatchingEntry(bestPos, 0.0f, 0);
    if (s && s->ClassifyTwoCounts(act->GetTeam()) < 2) return;
    act->GetMove()->TryExecute(pos, MaxV(), 12, act->GetOptions(), &tmp, 5.0f, 0, best, 0);
  } else {
    Target* t = act->GetTarget();
    if (t) {
      Sub* dest = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
      Sub* start = act->GetLocation();
      act->GetMove()->TryExecute(start->pos, dest->pos, 4, act->GetOptions(), &tmp, 10.0f, 0, 0, 0);
    } else {
      Sub* dest = act->GetLocation();
      Sub* start = act->GetLocation();
      act->GetMove()->TryExecute(start->pos, dest->pos, 4, act->GetOptions(), &tmp, 5.0f, 0, 0, 0);
    }
  }
}
