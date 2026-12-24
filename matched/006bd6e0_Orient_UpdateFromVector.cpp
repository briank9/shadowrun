// STATUS: MATCH
// DOES: [Effects] Sets the direction from which a shock comes and pushes the camera in that direction.
// NAME: PixelStorm::Feedback::SetDirection
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero, g_one, g_epsilon;       // 0xf1b18c, 0xf1b190, 0xf1b174
extern float g_randomScale;                        // 0x126e4b8
int Rand_NextWord();                               // 0x487f60
inline float RandomUnit() { return (Rand_NextWord() & 0xffffff) * g_randomScale; }
inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
inline float Sqrt(float f) { return (float)sqrt((double)f); }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
  static const Vec3& Eps() { static Vec3 v(g_epsilon, g_epsilon, g_epsilon); return v; }
  bool Near(const Vec3& o, const Vec3& e) const {
    return Abs(X() - o.x) <= e.x && Abs(Y() - o.y) <= e.y && Abs(Z() - o.z) <= e.z;
  }
  __forceinline float X() const { return x; }
  __forceinline float Y() const { return y; }
  __forceinline float Z() const { return z; }
  float Length() const { return Sqrt(X() * X() + Y() * Y() + Z() * Z()); }
  void Scale(const Vec3& v, float s) { x = v.X() * s; y = v.Y() * s; z = v.Z() * s; }
  void Normalize(const Vec3& v) { Scale(v, 1.0f / v.Length()); }
  Vec3 operator*(float s) const { Vec3 v; v.Scale(*this, s); return v; }
};

struct __declspec(align(16)) Matrix {
  float m[12];
  Matrix() {
    m[0] = g_one; m[1] = g_zero; m[2] = g_zero; m[3] = g_zero;
    m[4] = g_one; m[5] = g_zero; m[6] = g_zero; m[7] = g_zero;
    m[8] = g_one; m[9] = g_zero; m[10] = g_zero; m[11] = g_zero;
  }
  void BuildFrame(Vec3* v, int a, int b, int c);   // 0x5294e0
};
struct Angles : Vec3 {
  void FromMatrix(const Matrix& m);               // 0x5cd520
};

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> struct Handle {
  unsigned id;
  __forceinline T* Resolve() const {
    volatile HandleEntry* q = &g_HandleTable[id & 0xffff];
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned h = id;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = h;
    if (a == b) return (T*)e.obj;
    return 0;
  }
};
struct Channel {
  char pad0[0x60];
  bool dirty;
  char pad61[0x70 - 0x61];
  Vec3 value;
  void Set(const Vec3& v) { dirty = true; value = v; }
  void Set(const Angles& v) {
    float x = v.x;
    dirty = true;
    value.x = x;
    value.y = v.y;
    value.z = v.z;
  }
};
struct Target {
  char pad0[0xc];
  Handle<Channel> offset, rotation;
};

struct Actor {
  char pad0[0x32];
  bool adjust;
  char pad33;
  float horizontal, vertical;
  char pad3c[0x5c - 0x3c];
  float scale;
  char pad60[0x8c - 0x60];
  Vec3 direction;
  float phase;
  float samples[12];
  char padcc[0xd8 - 0xcc];
  Handle<Target> target;
  void UpdateFromVector(float amount, const Vec3& input);
};

// FUNCTION: 006bd6e0
void Actor::UpdateFromVector(float amount, const Vec3& input)
{
  if (input.Near(Vec3::Zero(), Vec3::Eps()))
    direction = Vec3(0.0f, 1.0f, 0.0f);
  else
    direction.Normalize(input);

  if (adjust) {
    if (direction.z < -0.998f) {
      int sign = Rand_NextWord() % 2 ? 1 : -1;
      horizontal = direction.z * 0.25f * sign;
      vertical = -direction.z * 0.5f;
    } else if (direction.z > 0.0f) {
      if (direction.x >= 0.0f)
        horizontal = Sqrt(1.0f - direction.y * direction.y);
      else
        horizontal = -Sqrt(1.0f - direction.y * direction.y);
      vertical = -direction.y;
    } else {
      horizontal = direction.x;
      vertical = -direction.y;
    }
  }

  phase = RandomUnit();
  for (int i = 0; i < 12; ++i)
    samples[i] = RandomUnit();

  if (!(Abs(scale - g_zero) <= g_epsilon)) {
    Vec3 dir = direction;
    struct __declspec(align(16)) Motion { Vec3 offset; } motion;
    motion.offset = dir * (scale * amount);
    Target* t = target.Resolve();
    if (t) t->offset.Resolve()->Set(motion.offset);
    Matrix m;
    m.BuildFrame(&dir, 2, 1, 0);
    __declspec(align(16)) Angles angles;
    angles.FromMatrix(m);
    t = target.Resolve();
    if (t) t->rotation.Resolve()->Set(angles);
  }
}
