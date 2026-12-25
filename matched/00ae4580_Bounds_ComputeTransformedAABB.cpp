// STATUS: MATCH
// DOES: [Physics] Computes the box that encloses a list of triangle vertices along three given axes, and returns its centre and half extents.
// FLAGS: /O2 /Gy /EHsc
extern const float HK_REAL_MAX; extern const float HK_REAL_MIN;
typedef float hkReal;
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w;
 __forceinline void setAll(const hkReal& v) { x = v; y = v; z = v; w = v; }
 __forceinline void mul4(double s) { x *= s; y *= s; z *= s; w *= s; }
 __forceinline void setMul4(double s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
 __forceinline void addMul4(double s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
__forceinline hkReal halfOf(hkReal d) { return d * 0.5f; }
// d is the float result of one projection, t the same value for the comparisons
#define GROW(q, expr) { hkReal d = (hkReal)(expr); const double t = d; if (t < mn.q) mn.q = d; if (t > mx.q) mx.q = d; }
#define NEXT_VERTEX() p.x = v[0]; p.y = v[1]; p.z = v[2]; v = (const hkReal*)((const char*)v + stride); py = p.y; px = p.x; pz = p.z;
#define GROW_ALL() GROW(x, px * rx + py * ry + pz * rz) GROW(y, px * r.c1.x + py * r.c1.y + pz * r.c1.z) GROW(z, px * r.c2.x + py * r.c2.y + pz * r.c2.z)
// FUNCTION: 00ae4580
static __declspec(noinline) void calcAabb(const void* vertices, int n, int stride, const hkRotation& r, hkVector4& center, hkVector4& ext)
{
  hkVector4 p; hkVector4 mx, mn; mn.setAll(HK_REAL_MAX); mx.setAll(HK_REAL_MIN);
  const hkReal* v = (const hkReal*)vertices;
  int tri = n / 3;
  for (int i = 0; i < tri; ++i)
  {
    double py, px, pz;
    NEXT_VERTEX()
    double ry = r.c0.y; double rx = r.c0.x; double rz = r.c0.z;
    GROW_ALL()
    NEXT_VERTEX()
    GROW_ALL()
    NEXT_VERTEX()
    GROW_ALL()
  }
  hkVector4 c;
  double loX = mn.x; double hiX = mx.x; c.x = (hkReal)(hiX + loX);
  double loY = mn.y; double hiY = mx.y; c.y = (hkReal)(hiY + loY);
  double loZ = mn.z; double hiZ = mx.z; c.z = (hkReal)(hiZ + loZ);
  c.mul4(0.5f);
  ext.x = halfOf(hiX - mn.x); ext.y = halfOf(hiY - mn.y); ext.z = halfOf(hiZ - mn.z); ext.w = HK_REAL_MIN;
  center.setMul4(c.x, r.c0); center.addMul4(c.y, r.c1); center.addMul4(c.z, r.c2);
}
void ComputeBounds(const void* vertices, int n, int stride, const hkRotation& r, hkVector4& center, hkVector4& ext) { calcAabb(vertices, n, stride, r, center, ext); }
