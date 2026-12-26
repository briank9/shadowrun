// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the point of a cylinder that belongs to one packed point number: which end, which quarter of the circle and the angle.
// NAME: hkCylinderShape_decodeVertexId
#include <math.h>

typedef float hkReal;
struct hkSimdReal { hkReal m_real; hkSimdReal(const hkReal& r) : m_real(r) {} operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
};

extern const float g_octantScale;

struct OctantCodec {
  hkVector4 v[4];    // +0x14 = scale, +0x20/+0x30 = bases
  hkVector4 axisA;   // +0x40
  hkVector4 axisB;   // +0x50
  void Math_OctantToVec(unsigned short p, hkVector4& out);
};

// FUNCTION: 00a67340
void OctantCodec::Math_OctantToVec(unsigned short p, hkVector4& out) {
  // bits: 0-3 angle index, 4 swap, 5 sign y, 6 sign x, 7 base vector
  bool sx = (p / 64u) % 2u != 0, sy = (p / 32u) % 2u != 0; int idx = p % 16u; bool sel = (p / 128u) % 2u != 0; bool swap = (p / 16u) % 2u != 0;
  float a = (float)(idx + 0.5) * g_octantScale;
  float x, y;
  if (swap) {
    x = a;
    y = (float)sqrt(1.0f - a * a);
  } else {
    y = a;
    x = (float)sqrt(1.0f - a * a);
  }
  if (!sx) x = -x;
  if (!sy) y = -y;
  hkVector4 t1; t1.setMul4(y, axisA);
  hkVector4 t2; t2.setMul4(x, axisB);
  hkVector4 sum; sum.setAdd4(t2, t1);
  { const hkReal& r = v[1].y; hkReal q = r; hkVector4& w = sum; w.x = q * w.x; w.y = q * w.y; w.z = q * w.z; w.w = q * w.w; }
  out.setAdd4(v[3 - (sel != 0)], sum);
}
