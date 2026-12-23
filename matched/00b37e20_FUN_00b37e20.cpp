// STATUS: 66.5% only the instruction order of the three squares in the length differs (original squares y first and z through a copy)
// FLAGS: /O2 /Gy
#include <math.h>

inline float hkSqrt(float r) { return (float)sqrt(r); }
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void set(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  float lengthSquared3() const { return x * x + y * y + z * z; }
  float length3() const { return hkSqrt(lengthSquared3()); }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline float dotp(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline float dot3(const hkVector4& v) const { const float* a = &v.x; return a[0] * a[0] + a[1] * a[1] + a[2] * a[2]; }
};
extern hkVector4 g_defaultDir;

struct hkBool { char b; hkBool(bool v) : b(v) {} };

struct __declspec(align(16)) Vertex { hkVector4 pos; hkVector4 a; hkVector4 b; unsigned id; };
struct Result { hkVector4 dir; hkVector4 a; float dist; };

struct Shape {
  char pad_0[0x30];
  hkVector4 m_v;        // +0x30
  char pad_40[0x10];
  float m_eps;          // +0x50
  char pad_54[0x14];
  hkVector4* m_p;       // +0x68
  void getSupport(const hkVector4& dir, Vertex& out);   // 0xb37780
  void addVertex(const Vertex& v);                      // 0xb376c0
  hkBool getClosest(Result& out);
  bool small(const hkVector4& v) const { return v.lengthSquared3() <= m_eps; }
};

// FUNCTION: 00b37e20
hkBool Shape::getClosest(Result& out)
{
  hkVector4 dir;
  dir.setNeg4(m_v);
  if (small(m_v))
    dir.set(g_defaultDir);
  Vertex v;
  getSupport(dir, v);
  addVertex(v);
  if (small(*m_p)) {
    out.dist = m_p->length3();
    out.dir.set(dir);
    out.a.set(v.a);
    return true;
  }
  return false;
}
