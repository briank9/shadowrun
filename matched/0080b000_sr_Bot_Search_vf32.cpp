// STATUS: MATCH
// DOES: [AI] Per-frame update of a searching bot: starts a new search after a pause and walks to a random one of the places found.
// NAME: sr::Bot_Search::Update
// sr::Bot_Search::vf32
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Vec3 { float x, y, z; };
struct Color { int v; Color* Set(int c); };      // 0x4e8df0

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p, float f, int k, const Color& c);  // 0x598a20
  virtual ~AIMap_PositionInfo();                 // 0x5e6e10
};
}

struct Positions {
  int allocator;
  gaia::AIMap_PositionInfo *first, *last, *limit;
  int f10, f14;
  Positions() : first(0), last(0), limit(0), f10(0), f14(0) {}
  ~Positions();                                  // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);                   // 0x599960
};
struct Request { unsigned value; Request(); Request(const Request&); };
struct Info { char pad_0[0x24]; Vec3 pos; };
struct Elem { char pad_0[0x14]; Vec3 pos; };
struct Region;
struct Move {
  volatile int state;
  void TryExecute(const Vec3& from, const Vec3& to, int kind, const Request& request,
                  Positions* positions, float range, int flags, Region* target, Region* child);  // 0x5f0140
};
struct Settings { char pad_0[0x94]; Vec3 pos; };
struct Object { char pad_0[0x354]; int f354; };
struct ObjectHandle { unsigned h; Object* Get(); };  // 0x586010
struct Actor {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
  V1(80) V1(81) V1(82) V1(83) V1(84)
  virtual int V154();                            // 0x154
  V1(86) V1(87) V1(88) V1(89) V10(9)
  V1(100) V1(101) V1(102)
  virtual ObjectHandle* GetObjectHandle();       // 0x19c
  V1(104) V1(105) V1(106) V1(107) V1(108) V1(109)
  V1(110) V1(111) V1(112) V1(113) V1(114)
  virtual Info* GetInfo();                       // 0x1cc
  V1(116) V1(117) V1(118) V1(119) V10(12)
  V1(130) V1(131)
  virtual Request MakeRequest();                 // 0x210
  V1(133) V1(134) V1(135) V1(136)
  virtual void V224(float f);                    // 0x224
  V1(138) V1(139) V10(14)
  V1(150) V1(151) V1(152) V1(153) V1(154)
  virtual void Fill(Positions* t);               // 0x26c
  Settings* GetSettings() const { return settings; }
  Move* GetMove();                               // 0x5bdcd0

  char pad_8[0x30 - 8];
  double time;                                   // +0x30
  char pad_38[0x1d8 - 0x38];
  Settings* settings;                            // +0x1d8
};
struct Data {
  char pad_0[0x1a0];
  volatile int mode;
  int Count();                                   // 0x5f0110
  Elem* Get(int i);                              // 0x5f00f0
  bool TryEnter();                               // 0x5d1ea0
  void Leave();                                  // 0x5d1f20
};
struct Hnd { unsigned h; Actor* Lookup(); };     // 0x598870
struct Svc {
  V10(0) V10(1) V10(2) V1(30) V1(31) V1(32) V1(33) V1(34)
  virtual float F(int k, int v);                 // 0x8c
};
extern Svc* g_svc;                               // 0x1277b7c
int Rand_NextWord();                             // 0x487f60

namespace gaia {
struct State_nullLower {
  virtual bool vf32();                           // 0x5b7db0
  char pad_4[0x1c];
  Hnd hnd;          // +0x20
  int pad_24;
  bool f28;         // +0x28
  float f2c;
  float f30;        // +0x30
};
}
namespace sr {
struct Bot_Search : gaia::State_nullLower {
  char pad_34[0x40 - 0x34];
  Data* data;       // +0x40
  char pad_44[0x50 - 0x44];
  bool active;      // +0x50
  float f54;        // +0x54
  virtual bool vf32();
  void UpdateTargetTick();                       // 0x80ab10
};

// FUNCTION: 0080b000
bool Bot_Search::vf32()
{
  gaia::State_nullLower::vf32();
  if (f28) {
    Actor* a = hnd.Lookup();
    if (!a->GetMove()->state) {
      if (!active) {
        double t = a->time;
        Svc* s = g_svc;
        if (s->F(0x1b, a->V154()) + f54 < (float)t)
          UpdateTargetTick();
      } else if (data->TryEnter()) {
        if (data->mode == 3) {
          Positions positions;
          a->Fill(&positions);
          {
            Color c;
            c.Set(0xfe);
            Vec3& p = a->GetInfo()->pos;
            positions.PushBack(gaia::AIMap_PositionInfo(p, 10.0f, 3, c));
          }
          int n = data->Count();
          Elem* el = data->Get(Rand_NextWord() % n);
          a->GetMove()->TryExecute(a->GetSettings()->pos, el->pos, 12,
                                   a->MakeRequest(), &positions, 10.0f, 0, 0, 0);
          active = false;
        } else if (data->mode == 2) {
          Positions positions;
          a->Fill(&positions);
          a->GetMove()->TryExecute(a->GetSettings()->pos, a->GetSettings()->pos, 7,
                                   a->MakeRequest(), &positions, 20.0f, 0, 0, 0);
          active = false;
          Object* object = a->GetObjectHandle()->Get();
          if (object)
            object->f354 = 0;
        }
        data->Leave();
      }
    }
    int v = a->V154();
    float sp = g_svc->F(3, v) * f30;
    a->V224(sp);
  }
  return true;
}
}
