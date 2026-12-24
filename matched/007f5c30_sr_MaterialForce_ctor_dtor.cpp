// STATUS: MATCH
// DOES: [Physics] Creates the record of how strongly a force acts on certain materials.
// NAME: sr::MaterialForce::MaterialForce
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

extern const float g_one;
inline const Vec3& UnitScale() { static Vec3 v(g_one, g_one, g_one); return v; }

struct IntArray {
  int* data; int count;
  IntArray() : data(0), count(0) {}
};

struct PoolBase {
  PoolBase(unsigned int v);
  virtual ~PoolBase() throw();
  int f4;
  unsigned int field_8;
};

namespace sr {
struct MaterialForce : PoolBase {
  MaterialForce(unsigned int v);
  virtual ~MaterialForce() throw();
  struct V2 { float x, y; V2() : x(0.0f), y(0.0f) {} } p0c;
  Vec3 v14;     // 0x14
  float f20;        // 0x20
  float f24;        // 0x24
  float f28;        // 0x28
  float f2c;        // 0x2c
  volatile char b30;       // 0x30
  float f34;        // 0x34
  char b38;         // 0x38
  float f3c, f40, f44;  // 0x3c
  IntArray list;    // 0x48
};

// FUNCTION: 007f5c30
MaterialForce::MaterialForce(unsigned int v) : PoolBase(v)
{
  b38 = 0;
  p0c.x = 1.0f;
  p0c.y = 1.0f;
  v14 = UnitScale();
  f20 = 0.0f;
  f24 = 0.0f;
  f28 = 1.0f;
  f2c = 0.0f;
  b30 = 0;
  f34 = 0.0f;
  f3c = 1.0f;
  f40 = 1.0f;
  f44 = 1.0f;
}
}
