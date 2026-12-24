// STATUS: MATCH
// DOES: [AI] Ends the throw of an anti-magic grenade and clears the point the bot looks at.
// NAME: sr::Bot_AMGrenade::Leave
// sr::Bot_AMGrenade::vf37: clears a timer, resolves the owner handle (field_20), resets the owner's target
// (Vec4 at +0x218) to the static FLT_MAX vector with w = 0, then tail-calls the base vf37 (0x5b7df0).
extern const float g_float_00f1b990;   // 3.4028234663852886e+38f (7f7fffff)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline const Vec3& Big() { static Vec3 v(g_float_00f1b990, g_float_00f1b990, g_float_00f1b990); return v; }

struct Vec4 {
  float x, y, z, w;
  void Set(const Vec3& v, float ww) { x = v.x; y = v.y; z = v.z; w = ww; }
};

struct Obj {
  char pad_0[0x218];
  Vec4 target;            // +0x218
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

namespace gaia { struct State_nullLower {
  char pad_0[0x20];
  Hnd owner;              // +0x20
  void vf37();            // 0x5b7df0
}; }

namespace sr {
struct Bot_AMGrenade : gaia::State_nullLower {
  char pad_24[0x2c];
  float timer;            // +0x50
  void vf37();
};

// FUNCTION: 00806380
void Bot_AMGrenade::vf37() {
  timer = 0.0f;
  Obj* o = owner.Get();
  o->target.Set(Big(), 0.0f);
  gaia::State_nullLower::vf37();
}
}
