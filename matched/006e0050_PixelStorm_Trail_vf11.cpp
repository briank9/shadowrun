// STATUS: MATCH
// DOES: [Effects] Emits new trail particles into the ring buffer: places each one, computes its opacity and size, lets the shape class adjust it and extends the smoothed trail curve.
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned dstSize, const void* src, unsigned count);

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(const Vec3& v, const float& fw) : x(v.x), y(v.y), z(v.z), w(fw) {}
};

struct Basis {
  float m[9];
  void BuildFromNormal(const Vec3* n, int a, int b, int c);   // 0x6d8170
};

struct Particle {
  float alpha;       // 0x00
  float life;        // 0x04
  float pad_8[2];
  Basis basis;       // 0x10
  Vec3 pos;          // 0x34
  float size;        // 0x40
  Vec3 normal;       // 0x44
};

struct Sample {
  Vec4 a;            // 0x00
  float b[7];        // 0x10
  int pad_2c;
  Sample() {}
  static __forceinline void Quad(float* d, const float* f) { d[0] = f[0]; d[1] = f[1]; d[2] = f[2]; d[3] = f[3]; }
  void Blend(const Sample* prev, const Vec4* q);   // 0x6ac770
  Sample& operator=(const Sample& o) { Quad(b, o.b); b[4] = o.b[4]; b[5] = o.b[5]; b[6] = o.b[6]; Quad(&a.x, &o.a.x); return *this; }
};

struct __declspec(align(16)) Ctx {
  float alpha;       // 0x00
  int pad_4[13];
  float age;         // 0x38
  int pad_3c;
};

struct State {
  char pad_0[0xe0];
  float* out;                 // 0xe0
  char pad_e4[0xf8 - 0xe4];
  unsigned handle;            // 0xf8
  unsigned char offs;         // 0xfc
  char pad_fd[0x140 - 0xfd];
  unsigned short cap;         // 0x140
  short pad_142;
  unsigned short stride;      // 0x144
  unsigned short normalOffs;  // 0x146
  char pad_148[0x160 - 0x148];
  Sample sample;              // 0x160
  char pad_190[0x214 - 0x190];
  unsigned short emitted;     // 0x214
  unsigned short head;        // 0x216
  unsigned short tail;        // 0x218
};

struct Args {
  char pad_0[0x1c];
  float scale;                // 0x1c
  const Vec3* dir;            // 0x20
  Vec3 dirLocal;              // 0x24
};

struct Tree { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_root;                               // 0x19427c0

struct Curve {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual float Eval(Ctx* c);                      // 0x2c
};

struct Shaper {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void Shape(Ctx* c, State* s, Particle* p, Vec3* pos, Vec3* normal, int k, float scale, const Vec3* dir);  // 0x38
  char pad_4[0x4];
  Tree* tree;                 // 0x08
  char pad_c[0x58 - 0xc];
  bool buildBasis;            // 0x58
};

struct Emitter {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14();
  virtual void Init(Ctx* c, State* s, float* normal, Args* a);   // 0x3c
  char pad_4[0x7c - 0x4];
  Curve* sizeCurve;           // 0x7c
  unsigned shaperHandle;      // 0x80
};

template <class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<void> g_HandleTable[];

template <class T> __forceinline T* Resolve(const unsigned& h) {
  volatile HandleEntry<void>* q = &g_HandleTable[h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<void> e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

namespace PixelStorm {
struct Trail {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  virtual void vf11(const Ctx* src, State* s, Args* a);
  virtual void Spawn(const Ctx* src, Ctx* c, State* s, Particle* p, Args* a, float t);  // 0x4c
  char pad_4[0x40];
  unsigned counter;           // 0x44
};

// FUNCTION: 006e0050
void Trail::vf11(const Ctx* src, State* s, Args* a) {
  Emitter* em = Resolve<Emitter>(s->handle);
  Shaper* sh = Resolve<Shaper>(em->shaperHandle);
  float* out = s->out;
  unsigned short n = (unsigned short)*out;
  Ctx ctx;
  unsigned short i = 0;
  memcpy_s(&ctx, sizeof(ctx), src, sizeof(ctx));
  while (i < n) {
    if (s->tail + 1 == s->head) break;
    if (s->head == 0 && s->tail + 1 == s->cap) break;
    if (s->head == s->cap) {
      s->head = 0;
      s->tail = 0;
    } else if (++s->tail == s->cap) {
      s->tail = 0;
    }
    s->emitted++;
    Particle* p = (Particle*)&s->out[s->stride * s->tail + s->offs];
    float t = (float)(n - i - 1) / n;
    i++;
    Spawn(src, &ctx, s, p, a, t);
    em->Init(&ctx, s, (float*)p + s->normalOffs, a);
    p->alpha = t * a->scale * p->life;
    float v = p->alpha;
    if (v < 0.0f) v = 0.0f;
    else if (v > (double)0.999999f) v = 0.999999f;
    p->alpha = v;
    ctx.alpha = v;
    counter++;
    ctx.age = (float)counter;
    p->size = em->sizeCurve->Eval(&ctx);
    Vec3* ps = &p->pos;
    Vec3* nr = &p->normal;
    if (sh->tree->IsAncestorOf(g_root)) {
      Vec3 loc(a->dirLocal);
      sh->Shape(&ctx, s, p, ps, nr, 1, a->scale, &loc);
    } else {
      sh->Shape(&ctx, s, p, ps, nr, 1, a->scale, a->dir);
    }
    if (sh->buildBasis) {
      Vec3 nrm(p->normal);
      p->basis.BuildFromNormal(&nrm, 1, 2, 0);
    }
    Vec4 q(p->pos, p->size);
    Sample tmp;
    tmp.Blend(&s->sample, &q);
    s->sample = tmp;
  }
  if (i > 0) *out -= n;
}
}
