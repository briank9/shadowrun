// STATUS: MATCH
// DOES: [Physics] Subtracts from an output vector the part of the stored axis that is perpendicular to the given direction.
// FLAGS: /O2 /Gy /EHs-c-
struct hkSimdReal { float v; __forceinline hkSimdReal(float f) : v(f) {} __forceinline operator float() const { return v; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
};

struct hkPlaneIn {
  hkVector4 m_0;
  hkVector4 m_direction;     // 0x10
};

struct hk_00ad3590_Obj {
  char pad_0[0x20];
  hkVector4 m_axis;          // 0x20
  void accumSub(const hkPlaneIn& in, int, int, int, int, hkVector4& out);
};

// FUNCTION: 00ad3590
void hk_00ad3590_Obj::accumSub(const hkPlaneIn& in, int, int, int, int, hkVector4& out)
{
  hkVector4 n = m_axis;
  hkSimdReal d = n.dot3(in.m_direction);
  hkVector4 along;
  along.setMul4(d, n);
  n.sub4(along);
  out.sub4(n);
}
