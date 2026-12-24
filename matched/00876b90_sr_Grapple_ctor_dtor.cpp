// STATUS: MATCH
// DOES: [Tech] Creates the grappling hook tech with its standard values.
// NAME: sr::Grapple::Grapple
extern const float g_vmax;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& A() { static Vec3 m(g_vmax, g_vmax, g_vmax); return m; }
    static const Vec3& B() { static Vec3 m(g_vmax, g_vmax, g_vmax); return m; }
};

namespace sr {
struct Tech {
  Tech(int p);           // 0x880f50
  virtual ~Tech();       // 0x880e20
  char pad_4[0x44];
  int field_48;
};

template<class T> struct Z { T v; Z() : v(0) {} };

struct Grapple : Tech {
  float field_4c;
  Vec3 field_50;
  Vec3 field_5c;
  float field_68;
  struct ZI { int v; ZI(int x) : v(x) {} } field_6c;
  Z<int> field_70;
  Z<bool> b74;
  Z<void*> p78;
  Z<unsigned> h7c;
  float field_80;
  float field_84;
  Vec3 field_88;
  Z<int> field_94;
  Grapple(int p);
  virtual ~Grapple();
};

// FUNCTION: 00876b90
Grapple::Grapple(int p) : Tech(p), field_6c(3) {
  field_48 = 0;
  field_6c.v = 3;
  field_4c = 0.0f;
  field_68 = 0.0f;
  field_50 = Vec3::A();
  field_5c = Vec3::B();
  field_80 = 0.0f;
  field_84 = 0.0f;
  field_88 = Vec3::B();
}
}
