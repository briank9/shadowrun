// STATUS: MATCH
// DOES: [Tech] Updates the smartlink: the beam grows quickly on a target and shrinks without one.
// NAME: sr::Smartlink::Update
// sr::Smartlink::vf16: base update, ramp level up (x5) when the target handle resolves else down, clamp 0..1,
// accumulate charge by lerp of owner range, and mirror both into the link object.
struct Owner { char pad_0[0xf8]; float lo, hi; };
struct Link { char pad_0[0x150]; float level, charge; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline void* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

inline float Clamp(float x, float lo, float hi) {
  if (x < lo) return lo;
  if (x > hi) return hi;
  return x;
}
inline float Lerp(float a, float b, float t) { return (1.0 - t) * a + b * t; }

namespace sr {
struct AntiMagicTech {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void vf16(float dt);   // 0x880320
  char pad_4[0x18];
  Hnd h;               // 0x1c
  char pad_20[0x4c - 0x20];
  Hnd hTarget;         // 0x4c
  char pad_50[0x70 - 0x50];
  Hnd hLink;           // 0x70
  char pad_74[4];
  float level;         // 0x78
  float charge;        // 0x7c
};
struct Smartlink : AntiMagicTech {
  virtual void vf16(float dt);
};

// FUNCTION: 008731c0
void Smartlink::vf16(float dt)
{
  AntiMagicTech::vf16(dt);
  float v;
  if (hTarget.Get())
    v = dt * 5.0 + level;
  else
    v = level - dt;
  level = v;
  level = Clamp(v, 0.0f, 1.0f);
  Owner* o = (Owner*)h.Get();
  charge = Lerp(o->lo, o->hi, level) * dt + charge;
  Link* l = (Link*)hLink.Get();
  if (l) {
    l->level = level;
    l->charge = charge;
  }
}
}
