// STATUS: MATCH
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline const Vec3& Zero() { static Vec3 z(0.0f, 0.0f, 0.0f); return z; }
// FUNCTION: 0052be60
const Vec3& DefaultVec() { static Vec3 d = Zero(); return d; }
