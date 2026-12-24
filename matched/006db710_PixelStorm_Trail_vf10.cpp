// STATUS: MATCH
// DOES: [Particles] Works out how many particles a trail gets in this frame, by the way it has moved.
// NAME: PixelStorm::Trail::GetFrameAmount
#include <math.h>

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
inline Vec3 operator-(Vec3 a, const Vec3& b) {
  Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
inline float Length(const Vec3& v) {
  float s = v.x * v.x + v.y * v.y + v.z * v.z;
  return sqrtf(s);
}

struct Node;
struct Ref {
  char pad_0[0x24];
  Vec3 pos;     // 0x24
};
struct Ctx {
  Ref* ref;          // 0x0
  char pad_4[0x8];
  Vec3 off;          // 0xc
  char pad_18[0x4];
  float age;         // 0x1c
};
struct Target {
  char pad_0[0xe0];
  float* out;        // 0xe0
  char pad_e4[0x1f4 - 0xe4];
  Vec3 pos;          // 0x1f4
  char pad_200[0x208 - 0x200];
  float base;        // 0x208
  float rate;        // 0x20c
};
struct Curve {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual float Eval(Node* n);   // 0x2c
};

struct Trail {
  char pad_0[0x48];
  Curve* curve;   // 0x48
  void vf10(Node* n, Target* t, Ctx* c);
};

// FUNCTION: 006db710
void Trail::vf10(Node* n, Target* t, Ctx* c) {
  float* out = t->out;
  if (t->rate * c->age + t->base >= 1.0) {
    *out = 0.0f;
    return;
  }
  Vec3 op = c->ref->pos;
  float d = Length(op - (t->pos - c->off));
  float f = curve->Eval(n);
  if (f < 0.0f) f = 0.0f;
  *out = f * d + *out;
}
