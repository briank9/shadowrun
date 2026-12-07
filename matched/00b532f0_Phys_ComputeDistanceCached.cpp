// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <math.h>

struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0x00b3c030
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  float lengthSquared3() const { return x * x + y * y + z * z; }
};
inline float hkSqrt(float r) { return (float)sqrt(r); }

struct Body { char pad_0[0xb0]; hkTransform* t() { return (hkTransform*)((char*)this + 0xb0); } };

struct DistAgent {
  char pad_0[0x18];
  Body* bodyA;          // +0x18
  Body* bodyB;          // +0x1c
  char pad_20[0x10];
  hkVector4 posA;       // +0x30
  hkVector4 posB;       // +0x40
  float dist;           // +0x50
  void Phys_ComputeDistanceCached(const hkVector4& a, const hkVector4& b);
};

// FUNCTION: 00b532f0
void DistAgent::Phys_ComputeDistanceCached(const hkVector4& a, const hkVector4& b)
{
  Body* bb = bodyB;
  posA.setTransformedPos(*bodyA->t(), a);
  posB.setTransformedPos(*bb->t(), b);
  hkVector4 d;
  d.setSub4(a, b);
  dist = hkSqrt(d.lengthSquared3());
}
