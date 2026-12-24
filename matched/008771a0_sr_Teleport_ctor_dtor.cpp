// STATUS: MATCH
// DOES: [Magic] Creates the teleport magic with its standard values.
// NAME: sr::Teleport::Teleport
namespace IO {
struct DynamicStream {
  DynamicStream(unsigned int n);   // 0x490070
  virtual ~DynamicStream();
  char pad_4[0x1c];
};
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

inline const Vec3& Vec3_Up() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }
inline const Vec3& Vec3_Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

namespace sr {
struct Magic {
  Magic(int p);                    // 0x87fd30
  virtual ~Magic();
  char pad_4[0xd4];
};

struct Teleport : Magic {
  Vec3 vd8;
  Vec3 ve4;
  int f0;
  IO::DynamicStream s1;            // +0xf4
  int pad_114;
  IO::DynamicStream s2;            // +0x118
  char pad_138[4];
  bool b13c, b13d, b13e, b13f;
  float f140;
  Teleport(int p);
  virtual ~Teleport();
};

// FUNCTION: 008771a0
Teleport::Teleport(int p) : Magic(p), s1(0), s2(0) {
  vd8 = Vec3_Up();
  b13c = false;
  b13d = false;
  b13e = false;
  f0 = 0;
  ve4 = Vec3_Zero();
  f140 = 0.0f;
  b13f = false;
}
}
