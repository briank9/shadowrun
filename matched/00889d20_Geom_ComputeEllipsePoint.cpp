// STATUS: MATCH with inline assembly (fast square root, allowed by the maintainer on 2026-12-27, see docs/INLINE_ASM.md); not in the main count
// DOES: [Combat] Applies weapon spread to an aim direction: picks a random point inside the ellipse given by the minimum and maximum spread and turns the direction by it.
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
  Vec3 right, up, at, position;
  Mat() : right(g_one, g_zero, g_zero), up(g_zero, g_one, g_zero), at(g_zero, g_zero, g_one), position(g_zero, g_zero, g_zero) {}
  void BuildFrame(Vec3* v, int a, int b, int c);   // 0x5294e0
  __forceinline void Rotate(Vec3* out, const Vec3& v) const {
    out->x = up.x * v.y + right.x * v.x + at.x * v.z;
    out->y = up.y * v.y + right.y * v.x + at.y * v.z;
    out->z = up.z * v.y + right.z * v.x + at.z * v.z;
  }
};

extern float g_randScale;
int Rand_NextWord(); // 0x487f60
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
// Halves the exponent of the float by shifting its bits: a rough square root.
#ifdef PLAIN_CPP // the same estimate in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
__forceinline float FastSqrt(float f)
{
    union { float value; int bits; } u;
    u.value = f;
    u.bits = (u.bits >> 1) + 0x1fc00000;
    return u.value;
}
#else
__forceinline float FastSqrt(float f)
{
    float r;
    // INLINE ASM: fast square root
    __asm {
        mov eax, f
        sar eax, 1
        add eax, 1FC00000h
        mov r, eax
    }
    return r;
}
#endif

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
    float r = a * FastSqrt((1.0 - e) / (1.0 - c * e * c));
    r *= Rand01();
    double dx = c * r;
    v.x += dx + (a + xmin);
    v.y += (float)sin(angle) * r + (b + ymin);
  }
  m.BuildFrame(out, 2, 1, 0);
  m.Rotate(out, v);
}
