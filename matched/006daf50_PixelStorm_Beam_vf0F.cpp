// STATUS: MATCH
// DOES: [Particles] Works out how many particles a beam gets at its start, by its length.
// NAME: PixelStorm::Beam::GetStartAmount
#include <math.h>

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
inline Vec3 operator-(Vec3 a, Vec3 b) {
  Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
inline float Length(const Vec3& v) {
  float s = v.x * v.x + v.y * v.y + v.z * v.z;
  return sqrtf(s);
}

struct Node {
  char pad_0[0x14];
  Vec3 pos;     // 0x14
};
struct Ref {
  char pad_0[0x24];
  Vec3 pos;     // 0x24
};
struct Target {
  char pad_0[0xe0];
  float* out;   // 0xe0
};
struct Curve {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual float Eval(Node* n);   // 0x2c
};

struct Beam {
  char pad_0[0x48];
  Curve* curve;   // 0x48
  void vf0F(Node* n, Target* t, Ref** r);
};

// FUNCTION: 006daf50
void Beam::vf0F(Node* n, Target* t, Ref** r) {
  float d = Length(n->pos - (*r)->pos);
  float f = curve->Eval(n);
  if (f < 0.0f) f = 0.0f;
  *t->out = f * d + 1.0;
}
