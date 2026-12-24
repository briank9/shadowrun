// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that looks for a hidden enemy: walks to the place found, or takes cover when there is none.
// NAME: sr::Bot_MoveToUncover::Update
// sr::Bot_MoveToUncover::vf32
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_Two;                            // 0xf0b094
extern float g_f0df28;                         // 0xf0df28
extern float g_f109cc;                         // 0xf109cc

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p, float f, int k, const Color& c);   // 0x598a20
  virtual ~AIMap_PositionInfo();                                        // 0x5e6e10
};
}

struct Tmp {
  int x;
  int a, b, c, d, e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();                                        // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
struct R { int v; R(); R(const R& o); };
struct Sub { char pad_0[0x24]; Vec3 pos; };
struct Ground { char pad_0[0x14c]; float f14c; };
struct Target {
  bool Flag0x442();                              // 0x5ce750
  void Set5cefd0(int v);                         // 0x5cefd0
};
struct Move {
  void* volatile f0;
  void TryExecute(Vec3* a, Vec3* b, int c, const R& r, Tmp* t, float f, int x, int y, int z);  // 0x5f0140
};
namespace sr { struct Bot_MoveToUncover; }
struct Actor {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
  V1(80) V1(81) V1(82) V1(83) V1(84)
  virtual int V154();                            // 0x154
  V1(86) V1(87) V1(88) V1(89) V10(9)
  V10(10)
  V1(110) V1(111) V1(112) V1(113) V1(114)
  virtual Sub* GetSub();                         // 0x1cc
  V1(116) V1(117) V1(118) V1(119) V10(12)
  V1(130) V1(131)
  virtual R MakeR();                             // 0x210
  V1(133) V1(134) V1(135) V1(136)
  virtual void V224(float f);                    // 0x224
  V1(138) V1(139) V1(140) V1(141) V1(142) V1(143) V1(144) V1(145) V1(146)
  virtual Target* V24c(int k);                   // 0x24c
  V1(148) V1(149) V1(150) V1(151) V1(152) V1(153) V1(154)
  virtual void Fill(Tmp* t);                     // 0x26c
  virtual void Fill2(Tmp* t);                    // 0x270
  char pad_4[0x1d8 - 4];
  Ground* ground;                                // +0x1d8
  Move* GetMove();                               // 0x5bdcd0
  Ground* Ground_() { return ground; }
  void Forward(sr::Bot_MoveToUncover* s, Tmp* t);   // 0x774860
};
struct Rec { char pad_0[0x14]; Vec3 v; };
struct Data {
  char pad_0[0x194];
  Rec* rec;                                      // +0x194
  char pad_198[0x1a0 - 0x198];
  volatile int mode;                             // +0x1a0
  void Stub();                                   // 0x5d1a70
  bool TryEnter();                               // 0x5d1ea0
  void Leave();                                  // 0x5d1f20
};
struct Hnd { unsigned h; Actor* Lookup(); };     // 0x598870
struct Svc {
  V10(0) V10(1) V10(2) V1(30) V1(31) V1(32) V1(33) V1(34)
  virtual float F(int k, int v);                 // 0x8c
};
extern Svc* g_svc;

namespace gaia {
struct State_nullLower {
  virtual bool vf32();
  char pad_4[0x1c];
  Hnd hnd;          // +0x20
  int pad_24;
  bool f28;         // +0x28
  float f2c;
  float f30;        // +0x30
};
}
namespace sr {
struct Bot_MoveToUncover : gaia::State_nullLower {
  char pad_34[0x40 - 0x34];
  Data* data;       // +0x40
  virtual bool vf32();
};

// FUNCTION: 0080e9f0
bool Bot_MoveToUncover::vf32()
{
  gaia::State_nullLower::vf32();
  if (f28) {
    Actor* a = hnd.Lookup();
    if (!a->GetMove()->f0) {
      Sub* sb = a->GetSub();
      Vec3 p; p.x = sb->pos.x; p.y = sb->pos.y; p.z = sb->pos.z;
      p.y = p.y - a->Ground_()->f14c;
      if (data->TryEnter()) {
        if (data->mode == 3) {
          Tmp tmp;
          a->Fill(&tmp);
          a->Fill2(&tmp);
          {
            Color c;
            c.Set(0xfe);
            tmp.PushBack(gaia::AIMap_PositionInfo(p, g_Two, 6, c));
          }
          Data* d = data;
          d->Stub();
          Vec3 q = d->rec->v;
          a->Forward(this, &tmp);
          a->GetMove()->TryExecute(&p, &q, 3, a->MakeR(), &tmp, g_f109cc, 1, 0, 0);
        } else if (data->mode == 2) {
          Tmp tmp;
          a->Fill(&tmp);
          a->Fill2(&tmp);
          {
            Color c;
            c.Set(0xfe);
            tmp.PushBack(gaia::AIMap_PositionInfo(p, g_f0df28, 6, c));
          }
          a->Forward(this, &tmp);
          a->GetMove()->TryExecute(&p, &p, 4, a->MakeR(), &tmp, g_f109cc, 1, 0, 0);
        }
        data->Leave();
      }
    }
    Target* t = a->V24c(1);
    if (t && t->Flag0x442())
      t->Set5cefd0(1);
    int v = a->V154();
    float sp = g_svc->F(3, v) * f30;
    a->V224(sp);
  }
  return true;
}
}
