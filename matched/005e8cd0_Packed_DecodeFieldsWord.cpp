// STATUS: MATCH
// DOES: [AI] Unpacks the key of a cell (3, 4, 17, 4 and 4 bits) into a place of a cell; the position is still unset.
#include <float.h>
struct Vec3 {
  float x, y, z;
  explicit Vec3(float v) : x(v), y(v), z(v) {}
};
inline const Vec3& Maximum() {
  static Vec3 v(FLT_MAX);
  return v;
}
struct Obj {
  void Set(const Vec3&, unsigned, unsigned, unsigned, unsigned, unsigned);
};

// FUNCTION: 005e8cd0
void Decode(unsigned w, Obj* o) {
  unsigned a = w >> 29;
  unsigned b = (w >> 25) & 0xf;
  unsigned c = (w >> 8) & 0x1ffff;
  unsigned d = (w >> 4) & 0xf;
  unsigned e = w & 0xf;
  o->Set(Maximum(), a, b, c, d, e);
}
