// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Lists the corners of a triangle and those corners of a second triangle that are different; four points mean that they share an edge.
// NAME: hkWelding_gatherTwoTriangles
struct hkSimdReal {
  float r;
  __forceinline hkSimdReal(float x) : r(x) {}
  __forceinline operator float() const { return r; }
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
  }
  __forceinline hkSimdReal dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
  __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
  __forceinline hkSimdReal distanceToSquared3(const hkVector4& p) const { hkVector4 d; d.setSub4(*this, p); return d.lengthSquared3(); }
};

// FUNCTION: 00a709c0
int Mesh_GatherNeighborTriangles(const hkVector4* tri, const hkVector4* other, int start, hkVector4* out) {
  out[0] = tri[start % 3];
  out[1] = tri[(start + 1) % 3];
  out[2] = tri[(start + 2) % 3];
  int n = 3;
  hkVector4* dst = out + 3;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 2; j++) {
      if (out[j].distanceToSquared3(other[i]) == 0.0f) goto next;
    }
    n++;
    *dst++ = other[i];
  next:;
  }
  return n;
}
