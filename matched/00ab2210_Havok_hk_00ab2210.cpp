// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the squared distance between two points with four components.
struct __declspec(align(16)) V4 { float x, y, z, w; __forceinline V4() {} };
struct Pt { float x, y, z, w; };
static __forceinline void sub4(V4& o, const Pt& a, const Pt& b) { o.x = a.x - b.x; o.y = a.y - b.y; o.z = a.z - b.z; o.w = a.w - b.w; }
static __declspec(noinline) float distSq4(const Pt& a, const Pt& b) {
    V4 d; sub4(d, a, b);
    return d.y * d.y + d.x * d.x + d.z * d.z + d.w * d.w;
}
// FUNCTION: 00ab2210 ?distSq4@@YAMABUPt@@0@Z
float use_ab2210(const Pt* a, const Pt* b) { return distSq4(a[0], b[1]) + distSq4(b[2], a[3]); }
