// STATUS: MATCH
// DOES: [AI] Doubles the allowed distance to the goal when no way was found; gives up the goal when it becomes larger than 12.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const float g_float_00f1b990;   // 3.4028234663852886e+38f (7f7fffff)
extern const double g_double_00f11c00;   // 2.0 (4000000000000000)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(g_float_00f1b990, g_float_00f1b990, g_float_00f1b990); return v; }
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct S { char pad[0x40]; Vec3 target; float timer; void Update(int); };
// FUNCTION: 00803bb0 ?Update@S@@QAEXH@Z
void S::Update(int) { timer *= g_double_00f11c00; if (timer > 12.0f) target = Big(); }
