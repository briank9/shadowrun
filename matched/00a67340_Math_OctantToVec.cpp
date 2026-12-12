// STATUS: 59.4% bit extraction done in 32-bit regs (orig: byte regs + movzx only for idx), bool slot order, x87 operand order in 2nd setMul4
// FLAGS: /O2 /Gy
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
};

extern const float g_octantScale;

struct Packed {
  unsigned char idx : 4;
  unsigned char swap : 1;
  unsigned char sx : 1;
  unsigned char sy : 1;
  unsigned char sel : 1;
};

struct OctantCodec {
  hkVector4 v[4];    // +0x14 = scale, +0x20/+0x30 = bases
  hkVector4 axisA;   // +0x40
  hkVector4 axisB;   // +0x50
  void Math_OctantToVec(unsigned char p, hkVector4& out);
};

// FUNCTION: 00a67340
void OctantCodec::Math_OctantToVec(unsigned char p, hkVector4& out) {
  unsigned int bits = p;
  bool sx = ((bits >> 5) & 1) != 0;
  int idx = bits & 0xf;
  unsigned char sel = (unsigned char)((bits >> 7) & 1);
  bool sy = ((bits >> 6) & 1) != 0;
  bool swap = ((bits >> 4) & 1) != 0;
  float a = (float)(idx + 0.5) * g_octantScale;
  float x, y;
  if (swap) {
    y = a;
    x = (float)sqrt(1.0f - a * a);
  } else {
    x = a;
    y = (float)sqrt(1.0f - a * a);
  }
  if (!sy) y = -y;
  if (!sx) x = -x;
  hkVector4 t1; t1.setMul4(x, axisA);
  hkVector4 t2; t2.setMul4(y, axisB);
  hkVector4 sum; sum.setAdd4(t2, t1);
  sum.mul4(v[1].y);
  out.setAdd4(v[3 - (sel != 0)], sum);
}
