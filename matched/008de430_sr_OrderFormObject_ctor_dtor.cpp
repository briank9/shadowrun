// STATUS: MATCH
// DOES: [Objects] Creates an empty order for a new object in the world.
// NAME: sr::OrderFormObject::OrderFormObject
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct Link { void* p; int h; Link() : p(0), h(0) {} };
namespace Adept {
struct OrderForm {
  OrderForm();
  virtual ~OrderForm();
  int pad_4[0x17];
};
}
namespace sr {
struct OrderFormObject : Adept::OrderForm {
  Link link;      // +0x60
  Vec3 pos;       // +0x68
  Vec3 vec;       // +0x74
  float f80, f84, f88;
  OrderFormObject();
  virtual ~OrderFormObject();
};
// FUNCTION: 008de430
OrderFormObject::OrderFormObject() {
  pos = Zero();
  f80 = 0.0f;
  vec = Zero();
  f84 = 0.0f;
  f88 = -1.0f;
}
}
