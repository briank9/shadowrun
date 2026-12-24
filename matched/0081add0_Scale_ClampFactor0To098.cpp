// STATUS: MATCH
// DOES: [AI] Works out how good the accuracy must be before a bot starts firing, by distance, ammunition and difficulty.
// NAME: sr::Bot_Fire::GetStartAccuracy
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)

struct Tune { char pad_0[0x578]; float lo; float hi; };
struct Info { char pad_0[0x254]; Tune* tune; };
struct Unit {
  V16(a) V16(b) V16(c) V16(d) V16(e)   // 80 slots
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
  virtual int Kind();                  // +0x154
  char pad_4[0x1d4];
  Info* info;                          // +0x1d8
};
struct Hnd { Unit* Get(); };   // 0x598870

struct Stats {
  V16(a) V16(b)
  virtual void s32(); virtual void s33(); virtual void s34();
  virtual float Get(int stat, int kind);   // +0x8c
};

extern Stats* DAT_01277b7c;
extern const double g_scaleK;     // 0xf0b010
extern const double g_max98;      // 0xf510e8
extern const float g_max98f;      // 0xf510e0

struct Scale {
  char pad_0[0x20];
  Hnd h;
  float ClampFactor0To098(float a, float b);
};

// FUNCTION: 0081add0
float Scale::ClampFactor0To098(float a, float b)
{
  Unit* u = h.Get();
  Tune* t = u->info->tune;
  float lo = t->lo;
  float v = t->lo;
  double bk = b * g_scaleK;
  double x = a > bk ? a : bk;
  v = (t->hi - lo) * x + v;
  Stats* st = DAT_01277b7c;
  v = st->Get(5, u->Kind()) * v;
  if (0.0f > v) v = 0.0f;
  else if (v > g_max98) v = g_max98f;
  return v;
}
