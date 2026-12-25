// STATUS: MATCH
// DOES: [Camera] Puts a camera record at a place at once: present and wished place are the given point and the speed is zero.
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct P { Vec3 a; Vec3 z; Vec3 b; void Set(const Vec3& p); };
// FUNCTION: 008f18b0
void P::Set(const Vec3& p) { z = Zero(); a = p; b = p; }
