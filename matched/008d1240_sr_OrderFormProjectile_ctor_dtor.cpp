// STATUS: MATCH
// DOES: [Weapons] Creates an order for a projectile with its kind and place.
// NAME: sr::OrderFormProjectile::OrderFormProjectile_008d1240
extern const float g_zero;    // 0xf1b18c

namespace Adept {
struct OrderForm {
  OrderForm(int a, int b, int c, int d, int e, int f, int g);   // 0xbc85e0
  virtual ~OrderForm();
  char pad_4[0x5c];
};
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

namespace sr {
struct OrderFormProjectile : Adept::OrderForm {
  struct Hd { int a; unsigned h; void* p; int c; int d; Hd() : a(0), h(0x80000000), p(0), c(0), d(0) {} } hd;
  char pad_74[3];
  bool field_77;
  float field_78;
  bool field_7c;
  bool field_7d;
  bool field_7e;
  bool field_7f;
  int pad_80;
  struct Z3 { int a, b, c; Z3() : a(0), b(0), c(0) {} } z84;
  Vec3 field_90;
  bool field_9c;
  bool field_9d;
  bool field_9e;
  bool field_9f;
  bool field_a0;
  float field_a4;
  int field_a8;
  bool field_ac;
  struct I3 { int v; I3() : v(3) {} } f_b0;
  OrderFormProjectile(int a, int b, int c, int d, bool e, int f, int g, int h);
  virtual ~OrderFormProjectile();
};

// FUNCTION: 008d1240
OrderFormProjectile::OrderFormProjectile(int a, int b, int c, int d, bool e, int f, int g, int h)
    : Adept::OrderForm(a, b, c, d, f, g, h) {
  field_77 = true;
  field_7c = false;
  field_78 = 1.0f;
  field_9d = false;
  field_7f = false;
  field_9c = false;
  field_90 = ZeroVec();
  field_9f = true;
  field_7e = false;
  field_a0 = false;
  field_ac = false;
  field_9e = false;
  field_a8 = 0;
  field_a4 = 0.0f;
  field_7d = e;
}
}
