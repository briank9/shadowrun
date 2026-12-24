// STATUS: MATCH
// DOES: [Effects] Creates a running effect with its starting values.
// NAME: sr::srEvent::srEvent
extern const float g_zeroF;                      // 0xf1b18c
extern const float g_oneF;                       // 0xf1b190

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  static const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
};

struct __declspec(align(16)) Mat43 {
  Vec3 r[3]; Vec3 t;
  void SetIdentity() {
    float z = g_zeroF;
    float o = g_oneF;
    r[0] = Vec3(o, z, z); r[1] = Vec3(z, o, z); r[2] = Vec3(z, z, o); t = Vec3(z, z, z);
  }
};

struct Pair { int a, b; Pair() : a(0), b(0) {} };

struct EventBase {
  EventBase(int a);        // 0x6a9700
  virtual ~EventBase();
};

namespace sr {
struct srEvent : EventBase {
  char pad_4[0xec - 4];
  Vec3 pos;                // +0xec
  char pad_f8[0x168 - 0xf8];
  float f168;              // +0x168
  char pad_16c[0x230 - 0x16c];
  Pair p230;               // +0x230
  bool b238;               // +0x238
  bool b239;               // +0x239
  char pad_23a[0x240 - 0x23a];
  Mat43 xf;                // +0x240
  float f270;              // +0x270
  float f274;              // +0x274
  float f278;              // +0x278
  float f27c;              // +0x27c
  float f280;              // +0x280
  float f284;              // +0x284
  int f288;                // +0x288
  int f28c;                // +0x28c
  int f290;                // +0x290
  int f294;                // +0x294
  int f298;                // +0x298
  int f29c;                // +0x29c
  char pad_2a0;
  bool b2a1;               // +0x2a1
  bool b2a2;               // +0x2a2
  bool b2a3;               // +0x2a3
  bool b2a4;               // +0x2a4
  srEvent(int a);
  virtual ~srEvent();
};

// FUNCTION: 007fd690
srEvent::srEvent(int a) : EventBase(a)
{
  f294 = 0;
  f298 = 0;
  f29c = 0;
  b2a2 = false;
  b239 = false;
  f288 = 0;
  f168 = 0.0f;
  f280 = 0.0f;
  f284 = 0.0f;
  f27c = 0.0f;
  __declspec(align(16)) Mat43* p = &xf;
  p->SetIdentity();
  b2a1 = false;
  f290 = 0;
  b2a4 = false;
  f28c = 0;
  f270 = 0.0f;
  f274 = 1.0f;
  f278 = 1.0f;
  b238 = true;
  b2a3 = true;
  pos = Vec3::Zero();
}
}
