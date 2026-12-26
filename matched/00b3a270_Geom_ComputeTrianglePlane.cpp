// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the plane of a triangle from its three corners.
// NAME: hkPolytopeFace_computePlane
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float& y1 = v1(1); const float& z1 = v1(2); const float& x1 = v1(0);
        const float& y2 = v2(1); const float& z2 = v2(2); const float x2 = v2(0);
        set(y1 * z2 - y2 * z1, z1 * x2 - x1 * z2, y2 * x1 - x2 * y1, 0.0f);
    }
    float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    void mul4(hkReal s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); mul4(i); }
};

struct Face;
struct Edge {
  hkVector4* v;   // +0
  Edge* next;     // +4
  Edge* twin;     // +8
  Face* face;     // +c
};
struct Face {
  hkVector4 plane;  // +0
  Edge e[3];        // +10
  float dist;       // +40
  int flag;         // +44
  int pad[2];
  void computePlane();
};

// FUNCTION: 00b3a270
void Face::computePlane() {
    const hkVector4& a = *e[0].v;
    const hkVector4& b = *e[1].v;
    const hkVector4& c = *e[2].v;
    hkVector4 d0; d0.setSub4(a, b);
    hkVector4 d1; d1.setSub4(b, c);
    plane.setCross(d0, d1);
    plane.normalize3();
    dist = plane.dot3(a);
}
