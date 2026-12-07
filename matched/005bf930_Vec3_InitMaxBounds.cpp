// STATUS: MATCH
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(1e30f, 1e30f, 1e30f); return v; }
struct Sub { void Init(int n); };
struct B { int a; Vec3 v; Sub s; int b; B(); };
// FUNCTION: 005bf930
B::B() { s.Init(0xff); v = Big(); b = 0; a = 0; }
