// STATUS: MATCH
// DOES: [Particles] Creates a particle at a random place in a hollow sphere.
// NAME: PixelStorm::HighCapacityEmitterSphere::StartParticle
// PixelStorm::HighCapacityEmitterSphere::vf0E (0x6e4a00): spawns a particle at a random point of a sphere shell
// around the emitter centre (local or frame space), with a random velocity (speed along the direction or a box
// range plus the owner's velocity), then random life/size ranges like the Ribbon emitter.
int Rand_LaggedFibonacci();                 // 0x6e6090
extern const float g_randScale;             // 0x1942798
inline float Rand01() { return (float)(Rand_LaggedFibonacci() & 0xffffff) * g_randScale; }
inline float RandRange(const float& lo, const float& hi) { return (hi - lo) * Rand01() + lo; }

struct Angles { float pitch; float yaw; float radius; Angles(float p, float y, float r) : pitch(p), yaw(y), radius(r) {} };

struct Vec3 {
  float x, y, z;
  Vec3() {}
  __declspec(noinline) Vec3(const Angles& a);   // 0x5d9200
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator*(float s, const Vec3& v) { return Vec3(s * v.x, s * v.y, s * v.z); }
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }

struct Frame {
  float m[9];
  Vec3 t;
  Vec3 Rotate(const Vec3& v) const {
    return Vec3(v.x * m[0] + v.y * m[3] + v.z * m[6],
                v.x * m[1] + v.y * m[4] + v.z * m[7],
                v.x * m[2] + v.y * m[5] + v.z * m[8]);
  }
  const Vec3& Row(int i) const { return ((const Vec3*)m)[i]; }
  Vec3 RotateP(const Vec3& v) const {
    const Vec3& a = Row(0); const Vec3& b = Row(1); const Vec3& c = Row(2); return Vec3(v.x * a.x + v.y * b.x + v.z * c.x, v.x * a.y + v.y * b.y + v.z * c.y, v.x * a.z + v.y * b.z + v.z * c.z);
  }
  void RotateTo(Vec3* o, const Vec3& v) const {
    o->x = v.x * m[0] + v.y * m[3] + v.z * m[6];
    o->y = v.x * m[1] + v.y * m[4] + v.z * m[7];
    o->z = v.x * m[2] + v.y * m[5] + v.z * m[8];
  }
  Vec3 TransformV(const Vec3& v) const { Vec3 r = Rotate(v); return Vec3(t.x + r.x, t.y + r.y, t.z + r.z); }
  void Transform(Vec3* o, const Vec3& v) const { Vec3 r = Rotate(v); o->x = t.x + r.x; o->y = t.y + r.y; o->z = t.z + r.z; }
};
struct Params {
  char pad[0xd0];
  float velScale;             // +0xd0
  char pad2[0x114 - 0xd4];
  float lifeMin, lifeMax;     // +0x114
  float aMin, aMax;           // +0x11c
  float bMin, bMax;           // +0x124
  char pad3[0x15e - 0x12c];
  bool worldSpace;            // +0x15e
};
struct Particle {
  Vec3 pos;
  Vec3 vel;                   // +0xc
  float time;                 // +0x18
  float life;                 // +0x1c
  float a;                    // +0x20
  float b;                    // +0x24
  int age;                    // +0x28
};
struct Hnd {
  unsigned h;
  ~Hnd();                     // 0x40155f
};
struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41();
  virtual const Vec3* GetVelocity();        // +0x108
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float g_zero;
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

#include <math.h>
Vec3::Vec3(const Angles& a)
{
  float p = a.pitch;
  y = -a.radius * sinf(p);
  float r = cosf(p) * a.radius;
  float yw = a.yaw;
  x = sinf(yw) * r;
  z = cosf(yw) * r;
}

namespace PixelStorm {
struct HighCapacityEmitterSphere {
  char pad4[0x40 - 4];
  bool local;                 // +0x40
  Vec3 center;                // +0x44
  float radiusMin, radiusMax; // +0x50
  float pitchMin, pitchMax;   // +0x58
  float pad60[2];
  float speedMin, speedMax;   // +0x68
  float vxMin, vxMax;         // +0x70
  float vyMin, vyMax;         // +0x78
  float vzMin, vzMax;         // +0x80
  virtual void vf0E(const Frame* f, float t, const Params* prm, Particle* p, float* out, unsigned h, Hnd hnd);
};

// FUNCTION: 006e4a00
void HighCapacityEmitterSphere::vf0E(const Frame* f, float t, const Params* prm, Particle* p, float* out, unsigned h, Hnd hnd)
{
  float radius = RandRange(radiusMin, radiusMax);
  float pitch = RandRange(pitchMin, pitchMax);
  Angles ang(pitch, Rand01() * 6.2831854820251465, radius);
  Vec3 dir(ang);
  Vec3 lp = center + dir;
  if (prm->worldSpace) {
    p->pos = lp;
  } else {
    if (local) {
      const Vec3& r = f->RotateP(lp);
      p->pos.x = f->t.x + r.x;
      p->pos.y = f->t.y + r.y;
      p->pos.z = f->t.z + r.z;
    } else {
      p->pos.x = f->t.x + lp.x;
      p->pos.y = f->t.y + lp.y;
      p->pos.z = f->t.z + lp.z;
    }
  }
  Vec3 vel;
  if (speedMax + speedMin != 0.0) {
    float s = RandRange(speedMin, speedMax);
    vel.x = dir.x * s;
    vel.y = dir.y * s;
    vel.z = dir.z * s;
  } else {
    vel.x = RandRange(vxMin, vxMax);
    vel.y = RandRange(vyMin, vyMax);
    vel.z = RandRange(vzMin, vzMax);
  }
  if (local) {
    p->vel = f->Rotate(vel);
  } else {
    Owner* o = Resolve(&g_HandleTable[h & 0xffff], h);
    const Vec3& z = ZeroVec();
    Vec3 add(z.x, z.y, z.z);
    if (o) {
      Vec3 v = *o->GetVelocity();
      add.x = prm->velScale * v.x;
      add.y = prm->velScale * v.y;
      add.z = prm->velScale * v.z;
    }
    p->vel = add + vel;
  }
  p->time = t;
  p->age = 0;
  float r = Rand01();
  float life = (prm->lifeMax - prm->lifeMin) * r + prm->lifeMin;
  out[1] = 1.0f / life;
  p->life = life;
  float a = RandRange(prm->aMin, prm->aMax);
  p->a = a;
  p->b = RandRange(prm->bMin, prm->bMax) - a;
}
}
