// STATUS: MATCH
// DOES: [Effects] Creates an empty order for a new effect.
// NAME: PixelStorm::OrderFormEffect::OrderFormEffect_006a8f70
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct __declspec(align(16)) Mat34 {
  Vec3 r0, r1, r2, t;
  void SetIdentity() {
    __declspec(align(16)) float z = g_zero;
    float o = g_one;
    r0 = Vec3(o, z, z);
    r1 = Vec3(z, o, z);
    r2 = Vec3(z, z, o);
    t = Vec3(z, z, z);
  }
};
struct Z { int v; Z() : v(0) {} };
struct Hnd {
  int v;
  Hnd(int x);                                       // 0x4e8df0
};
namespace Adept {
struct OrderForm {
  OrderForm();                                      // 0xbc87d0
  virtual ~OrderForm();                             // 0xbc86f0
  int pad_4[0x17];
};
}
namespace PixelStorm {
struct OrderFormEffect : Adept::OrderForm {
  Z f60, f64, f68, f6c, f70, f74, f78;
  struct Sub {
    int f7c;
    char pad_80[3];
    bool b83;
    Hnd h84;
    int f88;
    Sub() : f7c(0), h84(0xff) { f88 = 3; f7c = 0; b83 = false; }
  } sub;
  int pad_8c[3];
  float f98;
  Vec3 v9c;
  bool a8, a9;
  Mat34 m;                                          // +0xb0
  OrderFormEffect();
  virtual ~OrderFormEffect();
};
// FUNCTION: 006a8f70
OrderFormEffect::OrderFormEffect() {
  m.SetIdentity();
  a9 = false;
  f98 = 1.0f;
  a8 = false;
  v9c = Zero();
}
}
