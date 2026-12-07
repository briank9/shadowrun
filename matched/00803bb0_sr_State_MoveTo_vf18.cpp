// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(1e30f, 1e30f, 1e30f); return v; }
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct S { char pad[0x40]; Vec3 target; float timer; void Update(int); };
// FUNCTION: 00803bb0 ?Update@S@@QAEXH@Z
void S::Update(int) { timer *= 0.95; if (timer > 0.1f) target = Big(); }
