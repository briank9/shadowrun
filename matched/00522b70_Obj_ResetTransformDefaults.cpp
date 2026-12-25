// STATUS: MATCH
// DOES: [AI] Sets up the empty data of a room: position zero, empty lists, and six factors of 1.
// Obj_ResetTransformDefaults: constructor - zeroes the int block, position from a static zero vector,
// six floats set to the constant 1.0.
extern const float g_one;
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct TransformDefaults {
  Vec3 pos;
  int f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58;
  float s5c, s60, s64, s68, s6c, s70;
  TransformDefaults();
};

// FUNCTION: 00522b70
TransformDefaults::TransformDefaults()
  : f0c(0), f10(0), f14(0), f18(0), f1c(0), f20(0), f24(0), f28(0), f2c(0), f30(0), f34(0), f38(0), f3c(0),
    f40(0), f44(0), f48(0), f4c(0), f50(0), f54(0), f58(0) {
  pos = Zero();
  float o = g_one;
  s5c = o; s60 = o; s64 = o; s68 = o; s6c = o; s70 = o;
}
