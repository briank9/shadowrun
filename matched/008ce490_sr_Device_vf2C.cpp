// STATUS: MATCH
// Moving device: builds start and end transform once, then the speed-up and slow-down phases and the total duration.
// The direction subtracts the end position from itself, so it is a zero vector; that is what the original does.
// DOES: [Objects] Moving device: builds its start and end transforms and works out the speed-up phase, slow-down phase and total duration.
// NAME: sr::Device::vf2C
#include <math.h>
#pragma intrinsic(sqrt)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { (*this)[0] = v.x; (*this)[1] = v.y; (*this)[2] = v.z; return *this; }
  float Length() const { float d = (*this)[0]*(*this)[0] + (*this)[1]*(*this)[1] + (*this)[2]*(*this)[2]; return (float)sqrt(d); }
  void Scale(float k) { x *= k; y *= k; z *= k; }
  void Sub(const Vec3& a, const Vec3& b) { (*this)[0] = a.x-b.x; (*this)[1] = a.y-b.y; (*this)[2] = a.z-b.z; }
  void Add(const Vec3& a) { x += a.x; y += a.y; z += a.z; }
  void Normalize() { *this = *this * (1.0f / Length()); }
  Vec3 operator*(const float& k) const { return Vec3(k*x, k*y, k*z); }
  void ScaleBy(const float& k) { x = (*this)[0]*k; y = (*this)[1]*k; z = (*this)[2]*k; }
  float& operator[](int i) { return (&x)[i]; }
  const float& operator[](int i) const { return (&x)[i]; }
  static const Vec3& Zero() { static Vec3 z(0,0,0); return z; }
};
struct Angles : Vec3 {
  void FromMatrix(const struct Matrix&);  // 0x5cd520
};
struct __declspec(align(16)) Matrix {
  Vec3 a, b, c, position;
  Matrix& operator=(const Matrix& m) {
    a = m.a; b = m.b; c = m.c; position = m.position; return *this;
  }
  void SetRotation(const Angles&);        // 0x4f11a0
};
struct Params {
  char pad[0x338];
  Vec3 offset;
  float Speed() const { return speed; }
  float speed, fadeIn, fadeOut;
};
struct Context { int pad[2]; Params* params; };
struct Clock { char pad[0x40]; double delta; };
extern Clock* g_clock;
namespace sr {
struct Object {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual Matrix GetTransform();       // +0x8c
  char pad04[0x78 - 4];
  int mode;
  char pad7c[0x350 - 0x7c];
  void vf2C(Context*);                 // 0x8dfd60
};
struct Device : Object {
  Matrix from, to;
  bool initialized;
  Vec3 pos, accel, decel, velocity;
  float duration;
  void InterpolateAndApply(float delta, Params*);  // 0x8cddf0
  void vf2C(Context*);
};

// FUNCTION: 008ce490
void Device::vf2C(Context* ctx)
{
  Params* p = ctx->params;
  if (!initialized) {
    from = GetTransform();
    Matrix& src = from;
    __declspec(align(16)) Angles angles;
    angles.FromMatrix(src);
    __declspec(align(16)) Vec3 end(src.position);
    end.Add(p->offset);
    Matrix& dst = to;
    dst.SetRotation(angles);
    dst.position = end;
    Vec3& vel = velocity;
    vel.Sub(dst.position, dst.position);
    vel.Normalize();
    vel.ScaleBy(p->Speed());
    accel = vel;
    if (p->fadeIn != 0.0f) {
      float inv = 1.0f / p->fadeIn;
      accel.x *= inv;
      accel.y *= inv;
      accel.z *= inv;
    }
    decel.x = vel.x;
    decel.y = vel.y;
    decel.z = vel.z;
    if (p->fadeOut != 0.0f) {
      float inv = 1.0f / p->fadeOut;
      decel.x *= inv;
      decel.y *= inv;
      decel.z *= inv;
    }
    Vec3 first = accel;
    first.Scale(0.5f * p->fadeIn * p->fadeIn);
    struct __declspec(align(16)) Offset { Vec3 dist; } endOffset;
    Vec3& last = endOffset.dist;
    last = decel;
    last.Scale(0.5f * p->fadeOut * p->fadeOut);
    duration = (p->offset.Length() - first.Length() - last.Length()) / p->speed
             + p->fadeIn + p->fadeOut;
    pos = Vec3::Zero();
    initialized = true;
  }
  switch (mode) {
    case 6:
    case 7:
      InterpolateAndApply((float)g_clock->delta, p);
  }
  Object::vf2C(ctx);
}
}
