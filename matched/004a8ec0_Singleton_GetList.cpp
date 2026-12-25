// STATUS: MATCH
// DOES: [Core] Returns a static record and fills its 3 floats with a constant the first time it is called.
// Static_GetInitBlock: function-local static 3-float vector, every component initialised from one constant.
extern const float g_initValue;                       // 0xf1b18c
struct Vec3 {
  float x, y, z;
  Vec3(float s) : x(s), y(s), z(s) {}
};

// FUNCTION: 004a8ec0
Vec3* Static_GetInitBlock() {
  static Vec3 s(g_initValue);
  return &s;
}
