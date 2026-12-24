// STATUS: 98.4% stack slots xmin/ymin/e still +4 (esp+8 vs +4); cos fld/movss order tied to e slot
// DOES: [Combat] Applies weapon spread to an aim direction: picks a random point inside the ellipse given by the minimum and maximum spread and turns the direction by it.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
extern const float g_zero;
extern const float g_one;

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline const Vec3& Up() { static Vec3 v(0.0f, 0.0f, 1.0f); return v; }

struct Mat {
  float m[12];
  Mat() {
    m[0] = g_one; m[1] = g_zero; m[2] = g_zero; m[3] = g_zero;
    m[4] = g_one; m[5] = g_zero; J_(m)[6] = g_zero; J_(m)[7] = g_zero;
    J_(m)[8] = g_one; m[9] = g_zero; m[10] = g_zero; m[11] = g_zero;
  }
  void BuildFrame(Vec3* v, int a, int b, int c);   // 0x5294e0
  __forceinline void Rotate(Vec3* out, const Vec3& v) const {
    out->x = m[3] * v.y + m[0] * v.x + m[6] * v.z;
    out->y = m[4] * v.y + m[1] * v.x + m[7] * v.z;
    out->z = m[5] * v.y + m[2] * v.x + m[8] * v.z;
  }
};

extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
inline float ApproxSqrt(float f) {
  union { float x; int i; } a, b;
  a.x = f;
  b.i = (a.i >> 1) + 0x1fc00000;
  return b.x;
}

struct Range { float a, b; };

// FUNCTION: 00889d20
void __stdcall Geom_ComputeEllipsePoint(const Range& x, const Range& y, Vec3* out) {
  __declspec(align(16)) Mat m;
  Vec3 v = Up();
  float xmin, xmax, ymin, ymax;
  if (x.a < x.b) { xmin = x.a; xmax = x.b; }
  else { xmin = x.b; xmax = x.a; }
  if (y.a < y.b) { ymin = y.a; ymax = y.b; }
  else { ymin = y.b; ymax = y.a; }
  float a = (xmax - xmin) * 0.5;
  float b = (ymax - ymin) * 0.5;
  if (a == 0.0f) {
    v.y += Rand01() * b + ymin;
  } else if (b == 0.0f) {
    v.x += Rand01() * a + xmin;
  } else {
    float e = 1.0 - (b * b) / (a * a);
    float angle = Rand01() * 6.2831854820251465;
    float c = (float)cos(angle);
    float r = a * ApproxSqrt((1.0 - e) / (1.0 - c * e * c));
    r *= Rand01();
    double dx = c * r;
    v.x += dx + (a + xmin);
    v.y += (float)sin(angle) * r + (b + ymin);
  }
  m.BuildFrame(out, 2, 1, 0);
  m.Rotate(out, v);
}
