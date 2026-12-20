// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const double g_double_00f11c00;   // 2.0 (4000000000000000)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(1e30f, 1e30f, 1e30f); return v; }
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct S { char pad[0x40]; Vec3 target; float timer; void Update(int); };
// FUNCTION: 00803bb0 ?Update@S@@QAEXH@Z
void S::Update(int) { timer *= g_double_00f11c00; if (timer > 12.0f) target = Big(); }
