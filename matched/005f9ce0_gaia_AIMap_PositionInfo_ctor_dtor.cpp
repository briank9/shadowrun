// STATUS: MATCH
// DOES: [AI] Creates an area to avoid with an empty owner; the position is the largest float in all three axes, which means none.
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(1e30f, 1e30f, 1e30f); return v; }
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct Sub { void Init(int n); };
struct P { virtual ~P(); int a; Vec3 v; char pad[0xc]; Sub s; P(); };
// FUNCTION: 005f9ce0
P::P() { s.Init(0xff); a = 0; v = Zero(); }
