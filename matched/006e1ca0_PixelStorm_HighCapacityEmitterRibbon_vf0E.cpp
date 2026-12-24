// STATUS: MATCH (age store through *(volatile int*) pins time store before the EH state-0 store)
// DOES: [Particles] Creates a ribbon particle at the place of the emitter.
// NAME: PixelStorm::HighCapacityEmitterRibbon::StartParticle
// PixelStorm::HighCapacityEmitterRibbon::vf0E (0x6e1ca0): spawns a particle: random life/size ranges from the
// emitter params, position = the emitter frame's origin, zero velocity, then inits the trail sub-object.
int Rand_LaggedFibonacci();                 // 0x6e6090
extern const float g_randScale;             // 0x1942798
inline float Rand01() { return (float)(Rand_LaggedFibonacci() & 0xffffff) * g_randScale; }
inline float RandRange(const float& lo, const float& hi) { return (hi - lo) * Rand01() + lo; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Frame {
  float m[9];
  Vec3 t;
  Vec3 Rotate(const Vec3& v) const {
    return Vec3(v.x * m[0] + v.y * m[3] + v.z * m[6],
                v.x * m[1] + v.y * m[4] + v.z * m[7],
                v.x * m[2] + v.y * m[5] + v.z * m[8]);
  }
  void Transform(Vec3* o, const Vec3& v) const { Vec3 r = Rotate(v); o->x = t.x + r.x; o->y = t.y + r.y; o->z = t.z + r.z; }
};
struct Params {
  char pad[0x114];
  float lifeMin, lifeMax;     // +0x114
  float aMin, aMax;           // +0x11c
  float bMin, bMax;           // +0x124
};
struct Particle;
struct Trail {
  char pad[0x20];
  float f20;                  // +0x20
  void Init(Particle* p);     // 0x6b3c50
};
struct Particle {
  Vec3 pos;
  Vec3 vel;                   // +0xc
  float time;                 // +0x18
  float life;                 // +0x1c
  float a;                    // +0x20
  float b;                    // +0x24
  int age;                    // +0x28
  int pad2c;
  Trail trail;                // +0x30
};
struct Hnd {
  unsigned h;
  ~Hnd();                     // 0x40155f
};

namespace PixelStorm {
struct HighCapacityEmitterRibbon {
  virtual void vf0E(const Frame* f, float t, const Params* prm, Particle* p, float* out, int unused, Hnd h);
};

// FUNCTION: 006e1ca0
void HighCapacityEmitterRibbon::vf0E(const Frame* f, float t, const Params* prm, Particle* p, float* out, int unused, Hnd h)
{
  p->time = t;
  *(volatile int*)&p->age = 0;
  float r = Rand01();
  float life = (prm->lifeMax - prm->lifeMin) * r + prm->lifeMin;
  out[1] = 1.0f / life;
  p->life = life;
  float a = RandRange(prm->aMin, prm->aMax);
  p->a = a;
  p->b = RandRange(prm->bMin, prm->bMax) - a;
  f->Transform(&p->pos, Vec3(0.0f, 0.0f, 0.0f));
  p->vel = Vec3(0.0f, 0.0f, 0.0f);
  Trail* tr = &p->trail;
  tr->Init(p);
  tr->f20 = 0.0f - p->a;
}
}
