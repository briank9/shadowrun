// STATUS: MATCH
// FILLER: volatile handle entry keeps the handle entry in the stack slot
// DOES: [Effects] Creates one particle inside a box: random position and velocity within the emitter's ranges, moved into the emitter's frame unless the particle is local, plus part of the source's velocity, and random life and size values.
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
struct Frame {
  Vec3 Rotate(const Vec3& v) const { Vec3 r; RotateTo(r, v); return r; }
  float m[9];
  Vec3 t;
  void RotateTo(Vec3& r, const Vec3& v) const {
    r.x = m[0] * v.x + m[3] * v.y + m[6] * v.z;
    r.y = m[1] * v.x + m[4] * v.y + m[7] * v.z;
    r.z = m[2] * v.x + m[5] * v.y + m[8] * v.z;
  }
};
struct Params {
  char pad[0xd0];
  float inherit;
  char padd4[0x114-0xd4];
  float lifeMin, lifeMax;     // +0x114
  float aMin, aMax;           // +0x11c
  float bMin, bMax;
  char pad12c[0x15e-0x12c];
  bool local;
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

struct Source {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual const Vec3& Velocity();
};
struct HandleEntry { Source* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Source* Resolve(unsigned h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Source* obj = q->obj;
  unsigned tag = q->tag;
  volatile HandleEntry e;                         // FILLER: keeps the handle entry in the stack slot
  e.obj = obj;
  e.tag = tag;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = h;
  if (a == b) return e.obj;
  return 0;
}

namespace PixelStorm {
struct HighCapacityEmitterCube {
  char pad[0x40];
  Vec3 center, extent;
  char pad58[0xc];
  float xMin, xMax, yMin, yMax, zMin, zMax;
  void vf0E(const Frame* f, float t, const Params* prm, Particle* p, float* out, unsigned source, Hnd h);
};

// FUNCTION: 006e5730
void HighCapacityEmitterCube::vf0E(const Frame* f, float t, const Params* prm, Particle* p, float* out, unsigned source, Hnd h)
{
  Vec3 pos;
  pos.x = (Rand01() - 0.5f) * extent.x + center.x;
  pos.y = (Rand01() - 0.5f) * extent.y + center.y;
  pos.z = (Rand01() - 0.5f) * extent.z + center.z;
  Vec3 vel;
  vel.x = RandRange(xMin, xMax);
  vel.y = RandRange(yMin, yMax);
  vel.z = RandRange(zMin, zMax);

  p->time = t;
  p->age = 0;
  float r = Rand01();
  float life = (prm->lifeMax - prm->lifeMin) * r + prm->lifeMin;
  out[1] = 1.0f / life;
  p->life = life;
  float a = RandRange(prm->aMin, prm->aMax);
  p->a = a;
  p->b = RandRange(prm->bMin, prm->bMax) - a;
  if (prm->local) p->pos = pos;
  else {
    const Vec3& rotated = f->Rotate(pos);
    p->pos.x = f->t.x + rotated.x;
    p->pos.y = f->t.y + rotated.y;
    p->pos.z = f->t.z + rotated.z;
  }
  struct Motion { Vec3 velocity; } moved;           // shares the stack slot of vel, which is dead from here on
  f->RotateTo(moved.velocity, vel);
  Source* parent = Resolve(source);
  if (parent && !prm->local) {
    Vec3 v = parent->Velocity();
    v.x *= prm->inherit;
    v.y *= prm->inherit;
    v.z *= prm->inherit;
    moved.velocity.x += v.x;
    moved.velocity.y += v.y;
    moved.velocity.z += v.z;
  }
  p->vel = moved.velocity;
}
}
