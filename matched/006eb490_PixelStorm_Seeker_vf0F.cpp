// STATUS: MATCH
// DOES: [Particles] Gives a new particle its random number, its starting value and the time that it lives.
// NAME: PixelStorm::Physics::InitParticle
extern const float g_randScale;   // 0x126e4b8
int __cdecl Rand_NextWord(void);

struct Src {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10();
  virtual float Eval(void* p);   // +0x2c
};

struct Obj {
  char pad_0[0x70];
  Src* a;   // +0x70
  Src* b;   // +0x74
  Src* c;   // +0x78
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0xf8];
  unsigned h;   // +0xf8
};

struct Out {
  float f0;
  float f4;
  float f8;
};

struct Seeker {
  float Math_CosineForVectorA(void* p, float a, float b, float c);
  void vf0F(void* p, Out* io, Owner* owner, Out* out, float k);
};

// FUNCTION: 006eb490
void Seeker::vf0F(void* p, Out* io, Owner* owner, Out* out, float k)
{
  io->f8 = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
  out->f0 = 0.0f;
  Obj* o = Resolve(&g_HandleTable[owner->h & 0xffff], owner->h);
  float a = o->a->Eval(p);
  float d = o->b->Eval(p) - a;
  float r = Math_CosineForVectorA(p, a, d, k);
  float v;
  if (r < 0.0f) v = 0.0f;
  else { v = r; if (v > 1.0f) v = 1.0f; }
  out->f8 = v;
  io->f4 = v;
  float t = o->c->Eval(io);
  if (t < 0.033333335f) t = 0.033333335f;
  out->f4 = 1.0 / t;
}
