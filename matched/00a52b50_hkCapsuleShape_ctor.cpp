// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a capsule shape (type 7) from its two end points and its radius.
struct RO { virtual void v0(); unsigned short sz; short rc; RO() : rc(1) {} };
struct V4 { float x, y, z, w; V4(const V4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Sh : RO { int ud; int ty; Sh(int t) : ud(0), ty(t) {} };
struct Cs : Sh { float r; int pad[3]; Cs(int t, float x) : Sh(t), r(x) {} };
struct O : Cs { V4 a, b; O(const V4& x, const V4& y, float r); virtual void v0(); };
// FUNCTION: 00a52b50
O::O(const V4& x, const V4& y, float r) : Cs(7, r), a(x), b(y) { a.w = r; b.w = r; }
