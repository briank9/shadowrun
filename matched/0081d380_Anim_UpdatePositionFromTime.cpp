// STATUS: MATCH
// DOES: [AI] Starts a sweep of fire: picks where around the target the aim starts and ends, and how long it takes.
// NAME: sr::State_Fire::StartSweep
int Rand_NextWord();                         // 0x487f60
extern float g_randScale;                    // 0x126e4b8
inline float RandUnit() { return (float)(int)(Rand_NextWord() & 0xffffff) * g_randScale; }
struct Range { float lo, hi; float Lerp(float t) const { return (hi - lo) * t + lo; } };

struct Owner;
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
#define V64(p) V16(p##a) V16(p##b) V16(p##c) V16(p##d)

inline float Random(float lo, float hi) { float t = RandUnit(); return (hi - lo) * t + lo; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) {
    x = v.x; y = v.y; z = v.z; return *this;
  }
};
extern const float g_zero;
inline const Vec3& Zero() {
  static Vec3 v(g_zero, g_zero, g_zero);
  return v;
}
struct Angles {
  float yaw, pitch, length;
  Angles(const Vec3& v);                   // 0x598270
};
struct AimPoint {
  char pad[12];
  float rangeSq;
  char pad10[0x6c - 0x10];
  Vec3 direction;
  char pad78[0x90 - 0x78];
};
struct Target {
  char pad[0x170];
  AimPoint p170, p200;
  char pad290[0x444 - 0x290];
  bool b444;
  bool GetFlag();                          // 0x5ce750
  const AimPoint& Current() { return GetFlag() || b444 ? p170 : p200; }
};
struct Owner {
  V64(x) V64(y) V16(z) V4(w) virtual void q();
  virtual Target* GetTarget(int k);          // 0x254
  char pad_8[0x28];
  double time;                               // +0x30
};
struct Stats {
  float scale0, scale4;
  char pad8[8];
  float scale10, scale14, scale18;
  char pad1c[12];
  float spreadY, spreadX;
};

namespace sr {
struct State_Fire {
  char pad_0[0x20];
  unsigned handle;
  char pad_24[0x54 - 0x24];
  int m54;
  bool m58;
  char pad_59[7];
  double end60, end68, start70, start78, end80;
  bool m88;
  char pad_89[3];
  Vec3 first, second;
  char pad_a4[8];
  float baseAC, baseB0, baseB4, baseB8;
  char pad_bc[0x10];
  Range rCC, rD4, rDC;
  char pad_e4[0x100 - 0xe4];
  float spreadY, spreadX;
  Stats* GetStats();                       // 0x81d0a0
  void Anim_UpdatePositionFromTime();
};

// FUNCTION: 0081d380
void State_Fire::Anim_UpdatePositionFromTime() {
  Owner* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Target* t = o->GetTarget(1);
  Stats* s = GetStats();
  m58 = true;
  double base = o->time;
  Range rg = rCC;
  end68 = rg.Lerp(RandUnit()) * s->scale10 + base;
  m54 = 1;
  double base2 = o->time;
  Range rg2 = rDC;
  end60 = rg2.Lerp(RandUnit()) * s->scale18 + base2;
  start70 = o->time;
  first = Zero();
  second = Zero();
  float ay = baseAC;
  first.y = (Random(-spreadY * s->spreadY, s->spreadY * spreadY) + ay) * s->scale0;
  float by = baseB0;
  second.y = (Random(-spreadY * s->spreadY, s->spreadY * spreadY) + by) * s->scale0;
  float ax = baseB4;
  first.x = (Random(-spreadX * s->spreadX, s->spreadX * spreadX) - ax) * s->scale4;
  float bx = baseB8;
  second.x = (Random(-spreadX * s->spreadX, s->spreadX * spreadX) - bx) * s->scale0;

  if (t->Current().rangeSq > 100.0) {
    Vec3 a = first;
    Angles ang(t->Current().direction);
    double scale = 10.0 / ang.length;
    a.y *= scale;
    a.x *= scale;
    first = a;
    Vec3 b = second;
    b.y *= scale;
    b.x *= scale;
    second = b;
  }
  start78 = o->time;
  Range rg3 = rD4;
  end80 = rg3.Lerp(RandUnit()) * s->scale14 + start78;
  m88 = false;
}
}
