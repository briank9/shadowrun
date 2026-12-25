// STATUS: MATCH (automatch: twin of 0049f800)
// DOES: [Core] Returns a static record and fills its 3 floats with a constant the first time it is called.
// FUN_0059dbf0: function-local static 3-float vector, every component initialised from one constant.
extern const float g_initValue;                       // 0xf1b18c
struct Vec3 {
  float x, y, z;
  Vec3(float s) : x(s), y(s), z(s) {}
};

// FUNCTION: 0059dbf0
Vec3* FUN_0059dbf0() {
  static Vec3 s(g_initValue);
  return &s;
}
