// STATUS: MATCH
// DOES: [Physics] Makes an empty record for one contact of a rigid body.
// NAME: Havok::RigidBodyGlue::Contact::Contact
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Obj6 {
  short s0;
  float f4;
  float f8;
  int i0c;
  int i10;
  int i14;
  Vec3 a;
  Vec3 b;
  char c30, c31, c32;
  Obj6();
};
// FUNCTION: 006159c0
Obj6::Obj6() {
  s0 = 0;
  { float& q = f4; q = 0.0f; }
  { float& q = f8; q = 1.0f; }
  i0c = 3; i10 = 3;
  { int& q = i14; q = 0; }
  c30 = 0; c31 = 0; c32 = 0;
  a = ZeroA();
  b = ZeroB();
}
