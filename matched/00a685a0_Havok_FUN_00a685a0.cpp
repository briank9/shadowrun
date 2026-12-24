// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
typedef float hkReal; typedef unsigned short U16;
struct V4 { hkReal x, y, z, w; hkReal& operator()(int i) { return (&x)[i]; } const hkReal& operator()(int i) const { return (&x)[i]; } __forceinline void setSub4(const V4& a, const V4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; } __forceinline void setAdd4(const V4& a, const V4& b) { const float* p = &a.x; const float* q = &b.x; x = p[0] + q[0]; y = p[1] + q[1]; z = p[2] + q[2]; w = p[3] + q[3]; } __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; } };
struct Aabb { V4 mn, mx; };
template<class T> struct hkArray { T* d; int n; int c; __forceinline hkArray(T* p, int s, int k) : d(p), n(s), c(k | 0x80000000) {}  };
struct Ref { virtual ~Ref() {} U16 mem; short cnt; Ref() : cnt(1) {} };
struct Shape : Ref { int user; int type; Shape(int t) : user(0), type(t) {} };
struct Sphere : Shape { hkReal radius; Sphere(int t, hkReal r) : Shape(t), radius(r) {} };
struct Convex : Sphere { Convex(int t, hkReal r) : Sphere(t, r) {} };
struct Verts : Convex { V4 pad; };
struct CV : Convex { int pad14[3]; V4 ext, cen; hkArray<V4> rot; int numV; hkArray<V4> pl; CV(V4* r, int n, V4* p, int np, const Aabb& b, hkReal rad); ~CV(); };
// DOES: [Physics] Builds a convex vertices shape on caller-owned vertex and plane arrays and stores the half extents and the center of its box.
// FUNCTION: 00a685a0
CV::CV(V4* r, int n, V4* p, int np, const Aabb& b, hkReal rad) : Convex(8, rad), rot(r, ((n + 3) & ~3) / 4, ((n + 3) & ~3) / 4), numV(n), pl(p, np, np) { ext.setSub4(b.mx, b.mn); ext.mul4(0.5f); cen.setAdd4(b.mn, b.mx); cen.mul4(0.5f); }
