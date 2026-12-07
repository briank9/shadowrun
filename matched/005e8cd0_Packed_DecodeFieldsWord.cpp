// STATUS: 85.6% register assignment of the 5 decoded fields differs (tried inline exprs, bitfield struct)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Big() { static Vec3 v(1e30f, 1e30f, 1e30f); return v; }
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct Obj { void Set(const Vec3& v, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e); };
// FUNCTION: 005e8cd0
void Decode(unsigned w, Obj* o) { unsigned e = w & 0xf, d = (w >> 4) & 0xf, c = (w >> 8) & 0x1ffff, b = (w >> 25) & 0xf, a = w >> 29; o->Set(Big(), a, b, c, d, e); }
