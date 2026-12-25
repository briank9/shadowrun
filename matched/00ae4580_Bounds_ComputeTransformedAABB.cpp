// STATUS: 74.9%, 26 wrong rows (before 30); left: in the first projection the original multiplies axis * point, ours point * axis, and the centre sum adds the minimum to the maximum
// DOES: [Physics] Computes the box that encloses a list of triangle vertices along three given axes, and returns its centre and half extents.
// FLAGS: /O2 /Gy /EHsc
extern const float HK_REAL_MAX; extern const float HK_REAL_MIN;
struct __declspec(align(16)) hkVector4 { float x, y, z, w;
 __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
 __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
 __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
 __forceinline void mul4(double s) { x = s * x; y = s * y; z = s * z; w = s * w; }
 __forceinline void setMul4(double s, const hkVector4& v) { x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
 __forceinline void addMul4(double s, const hkVector4& v) { x += v.x * s; y += v.y * s; z += v.z * s; w += v.w * s; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
__forceinline float dot(double a, double b, double c, double d, double e, double f) { return (float)(a * d + b * e + c * f); }
__forceinline float addR(double a, double b) { return (float)(b + a); }
__forceinline float halfOf(float d) { return d * 0.5f; }
__forceinline float halfOfD(float d) { return 0.5f * d; }
// FUNCTION: 00ae4580
static __declspec(noinline) void calcAabb(const void* vertices, int n, int stride, const hkRotation& r, hkVector4& center, hkVector4& ext)
{
  hkVector4 p; hkVector4 mx, mn; mn.setAll(HK_REAL_MAX); mx.setAll(HK_REAL_MIN); const float* v = (const float*)vertices;
  int tri = n / 3; if (tri > 0) { double ry = r.c0.y; double rx = r.c0.x; double rz = r.c0.z; for (int i = 0; i < tri; ++i) { { p.x = v[0]; p.y = v[1]; p.z = v[2]; v = (const float*)((const char*)v + stride); double py = p.y; double px = p.x; double pz = p.z; { float d = (float)(rx * px + ry * py + rz * pz); const double t = d; if (t < mn.x) mn.x = d; if (t > mx.x) mx.x = d; } { float d = (float)(r.c1.x * px + r.c1.y * py + r.c1.z * pz); const double t = d; if (t < mn.y) mn.y = d; if (t > mx.y) mx.y = d; } { float d = (float)(py * r.c2.y + px * r.c2.x + pz * r.c2.z); const double t = d; if (t < mn.z) mn.z = d; if (t > mx.z) mx.z = d; } } { p.x = v[0]; p.y = v[1]; p.z = v[2]; v = (const float*)((const char*)v + stride); double py = p.y; double px = p.x; double pz = p.z; { float d = (float)(rx * px + ry * py + rz * pz); const double t = d; if (t < mn.x) mn.x = d; if (t > mx.x) mx.x = d; } { float d = (float)(r.c1.x * px + r.c1.y * py + r.c1.z * pz); const double t = d; if (t < mn.y) mn.y = d; if (t > mx.y) mx.y = d; } { float d = (float)(py * r.c2.y + px * r.c2.x + pz * r.c2.z); const double t = d; if (t < mn.z) mn.z = d; if (t > mx.z) mx.z = d; } } { p.x = v[0]; p.y = v[1]; p.z = v[2]; v = (const float*)((const char*)v + stride); double py = p.y; double px = p.x; double pz = p.z; { float d = (float)(rx * px + ry * py + rz * pz); const double t = d; if (t < mn.x) mn.x = d; if (t > mx.x) mx.x = d; } { float d = (float)(r.c1.x * px + r.c1.y * py + r.c1.z * pz); const double t = d; if (t < mn.y) mn.y = d; if (t > mx.y) mx.y = d; } { float d = (float)(py * r.c2.y + px * r.c2.x + pz * r.c2.z); const double t = d; if (t < mn.z) mn.z = d; if (t > mx.z) mx.z = d; } }  } }
  hkVector4 c; c.setAdd4(mn, mx); c.x *= 0.5f; c.y *= 0.5f; c.z *= 0.5f; { float h = mx.x - mn.x; ext.x = h * 0.5f; } { float h = mx.y - mn.y; ext.y = h * 0.5f; } { float h = mx.z - mn.z; ext.z = h * 0.5f; } ext.w = HK_REAL_MIN; center.setMul4(c.x, r.c0); center.addMul4(c.y, r.c1); center.addMul4(c.z, r.c2); 
}
void ComputeBounds(const void* vertices, int n, int stride, const hkRotation& r, hkVector4& center, hkVector4& ext) { calcAabb(vertices, n, stride, r, center, ext); }
