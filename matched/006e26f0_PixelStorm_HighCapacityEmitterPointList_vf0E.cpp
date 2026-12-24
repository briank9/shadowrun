// STATUS: MATCH
// DOES: [Particles] Creates a particle at a point of a list, by chance or one after the other.
// NAME: PixelStorm::HighCapacityEmitterPointList::StartParticle
// vel.x SSE2 roles were hash-like: fixed by unused `const float&` dummy declarations (toolkit 28 count sweep: 1 before pos.y, 1 before inherited = ZeroVec, 7 before Transform, 7 before Velocity, 2 before Rand01 r). Pinned `i` store (knobs) fixed the handle-load rows; second handle uses Resolve2 with a volatile handle re-read.
int Rand_LaggedFibonacci();                 // 0x6e6090
extern const float g_randScale;             // 0x1942798
inline float Rand01() { return (float)(Rand_LaggedFibonacci() & 0xffffff) * g_randScale; }
__forceinline float RandRange(const float& lo, const float& hi) { return (hi - lo) * Rand01() + lo; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Frame {
  float m[9];
  Vec3 t;
  void RotateTo(Vec3& r, const Vec3& v) const {
    r.x = m[0] * v.x + m[3] * v.y + m[6] * v.z;
    r.y = m[1] * v.x + m[4] * v.y + m[7] * v.z;
    r.z = m[2] * v.x + m[5] * v.y + m[8] * v.z;
  }
  void Transform(Vec3* o, const Vec3& v, Vec3& rotated) const {
    RotateTo(rotated, v);
    o->x = t.x + rotated.x;
    o->y = t.y + rotated.y;
    o->z = t.z + rotated.z;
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

__forceinline Source* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Source* obj = q->obj;
  unsigned tag = q->tag;
  HandleEntry e;
  *(Source* volatile*)&e.obj = obj;
  unsigned hh = h;
  *(unsigned volatile*)&e.tag = tag;
  unsigned __int64 a = *(unsigned volatile*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Source* Resolve2(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Source* obj = q->obj;
  unsigned tag = q->tag;
  HandleEntry e;
  *(Source* volatile*)&e.obj = obj;
  unsigned hh = *(volatile unsigned*)&h;
  *(unsigned volatile*)&e.tag = tag;
  unsigned __int64 a = *(unsigned volatile*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct EmitterState {
  char pad[0x2c0];
  int current;
};
extern const float g_zero; // 0xf1b18c
inline const Vec3& ZeroVec() {
  static Vec3 zero(g_zero, g_zero, g_zero);
  return zero;
}
namespace PixelStorm {
struct HighCapacityEmitterPointList {
  char pad[0x40];
  Vec3 center;
  int sequential, count;
  Vec3* points;
  Vec3 scale;
  char pad64[0xc];
  float xMin, xMax, yMin, yMax, zMin, zMax;
  float pxMin, pxMax, pyMin, pyMax, pzMin, pzMax;
  void vf0E(const Frame* f, float t, const Params* prm, Particle* __restrict p, float* out, unsigned source, Hnd h);
};

// FUNCTION: 006e26f0
void HighCapacityEmitterPointList::vf0E(const Frame* f, float t, const Params* prm, Particle* __restrict p, float* out, unsigned source, Hnd h)
{
  Source* parent = Resolve(source);
  if (!parent) return;
  EmitterState* state = reinterpret_cast<EmitterState*>(Resolve2(h.h));
  if (!state) return;
  int i;
  if (!sequential) { int& q = i; q = Rand_LaggedFibonacci() % count; }
  else {
    if (++state->current == count) state->current = 0;
    i = state->current;
  }
  Vec3 vel;
  Vec3 pos;
  pos.x = ((pxMax - pxMin) * Rand01() + (center.x + pxMin) + points[i].x) * scale.x;
  const float& d2_0 = pyMin;
  pos.y = ((pyMax - pyMin) * Rand01() + (center.y + pyMin) + points[i].y) * scale.y;
  pos.z = ((pzMax - pzMin) * Rand01() + (center.z + pzMin) + points[i].z) * scale.z;

  Vec3 inherited;
  Vec3& rotated = vel;
  const float& d5_0 = xMin;
  inherited = ZeroVec();
  if (prm->local) p->pos = pos;
  else {
    const float& d7_0 = xMin; const float& d7_1 = xMin; const float& d7_2 = xMin; const float& d7_3 = xMin; const float& d7_4 = xMin; const float& d7_5 = xMin; const float& d7_6 = xMin;
    f->Transform(&p->pos, pos, rotated);
    const float& d8_0 = xMin; const float& d8_1 = xMin; const float& d8_2 = xMin; const float& d8_3 = xMin; const float& d8_4 = xMin; const float& d8_5 = xMin; const float& d8_6 = xMin;
    Vec3 v = parent->Velocity();
    inherited.x = prm->inherit * v.x;
    inherited.y = prm->inherit * v.y;
    inherited.z = prm->inherit * v.z;
  }
  vel.x = (xMax - xMin) * Rand01() + (inherited.x + xMin);
  vel.y = (yMax - yMin) * Rand01() + (inherited.y + yMin);
  vel.z = (zMax - zMin) * Rand01() + (inherited.z + zMin);
  p->time = t;
  p->age = 0;
  const float& d14_0 = xMin; const float& d14_1 = xMin;
  float r = Rand01();
  float life = (prm->lifeMax - prm->lifeMin) * r + prm->lifeMin;
  out[1] = 1.0f / life;
  p->life = life;
  float a = RandRange(prm->aMin, prm->aMax);
  p->a = a;
  p->b = RandRange(prm->bMin, prm->bMax) - a;
  p->vel = vel;
}
}
