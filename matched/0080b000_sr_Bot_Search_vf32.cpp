// STATUS: 91.9% improved from 58.8% (725/725 B): J_(&o->f94) branch 1 + Obj94* o with &J_(o)->f94 branch 2; left: branch-1 f1d8 spill vs o+0x94 reload order and branch-2 eax/edx/ecx naming
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// sr::Bot_Search::vf32
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Vec3 { float x, y, z; };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_f0df2c;
extern float g_f2a96c;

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
struct R { int v; };
struct Info { char pad_0[0x24]; Vec3 f24; };
struct Elem { char pad_0[0x14]; Vec3 f14; };
struct Move { void* volatile f0; void Start(Vec3* a, Vec3* b, int c, R* r); };   // 0x5f0140
struct Obj94 { char pad_0[0x94]; Vec3 f94; Vec3& Pos() { return f94; } };
struct Y { char pad_0[0x354]; int f354; };
struct X { Y* Find(); };                         // 0x586010
struct Actor {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
  V1(80) V1(81) V1(82) V1(83) V1(84)
  virtual int V154();                            // 0x154
  V1(86) V1(87) V1(88) V1(89) V10(9)
  V1(100) V1(101) V1(102)
  virtual X* V19c();                             // 0x19c
  V1(104) V1(105) V1(106) V1(107) V1(108) V1(109)
  V1(110) V1(111) V1(112) V1(113) V1(114)
  virtual Info* GetInfo();                       // 0x1cc
  V1(116) V1(117) V1(118) V1(119) V10(12)
  V1(130) V1(131)
  virtual R* MakeR(R* out, Tmp* t, float f, int a, int b, int c);   // 0x210
  V1(133) V1(134) V1(135) V1(136)
  virtual void V224(float f);                    // 0x224
  V1(138) V1(139) V10(14)
  V1(150) V1(151) V1(152) V1(153) V1(154)
  virtual void Fill(Tmp* t);                     // 0x26c
  Move* GetMove();                               // 0x5bdcd0

  char pad_8[0x30 - 8];
  double f30;                                    // +0x30
  char pad_38[0x1d8 - 0x38];
  Obj94* f1d8;                                   // +0x1d8
};
struct Data {
  char pad_0[0x1a0];
  volatile int f1a0;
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
extern Svc* g_svc;
int Rand_NextWord();                             // 0x487f60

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
struct Bot_Search : gaia::State_nullLower {
  char pad_34[0x40 - 0x34];
  Data* data;       // +0x40
  char pad_44[0x50 - 0x44];
  bool f50;         // +0x50
  float f54;        // +0x54
  virtual bool vf32();
  void Next();      // 0x80ab10
};

// FUNCTION: 0080b000
bool Bot_Search::vf32()
{
  gaia::State_nullLower::vf32();
  if (f28) {
    Actor* a = hnd.Lookup();
    if (!a->GetMove()->f0) {
      if (!f50) {
        double t = a->f30;
        Svc* s = g_svc;
        if (s->F(0x1b, a->V154()) + f54 < (float)t)
          Next();
      } else if (data->TryEnter()) {
        if (data->f1a0 == 3) {
          Tmp tmp;
          a->Fill(&tmp);
          {
            Color c;
            c.Set(0xfe);
            Vec3& p = a->GetInfo()->f24;
            tmp.PushBack(gaia::AIMap_PositionInfo(p, g_f0df2c, 3, c));
          }
          int n = data->Count();
          Elem* el = data->Get(Rand_NextWord() % n);
          Obj94* o = a->f1d8;
          R out;
          a->GetMove()->Start(J_(&o->f94), &el->f14, 0xc, a->MakeR(&out, &tmp, g_f0df2c, 0, 0, 0));
          f50 = false;
        } else if (data->f1a0 == 2) {
          Tmp tmp;
          a->Fill(&tmp);
          R out;
          Obj94* o = a->f1d8;
          a->GetMove()->Start(&J_(o)->f94, &o->f94, 7, a->MakeR(&out, &tmp, g_f2a96c, 0, 0, 0));
          f50 = false;
          Y* y = a->V19c()->Find();
          if (y)
            y->f354 = 0;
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
