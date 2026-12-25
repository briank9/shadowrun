// STATUS: MATCH
// DOES: [AI] Sets up an empty note about a sound: the position is the largest float in all three axes, which means none.
extern const float g_float_00f1b990;   // 3.4028234663852886e+38f (7f7fffff)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(g_float_00f1b990, g_float_00f1b990, g_float_00f1b990); return v; }
struct Sub { void Init(int n); };
struct B { int a; Vec3 v; Sub s; int b; B(); };
// FUNCTION: 005bf930
B::B() { s.Init(0xff); v = Big(); b = 0; a = 0; }
