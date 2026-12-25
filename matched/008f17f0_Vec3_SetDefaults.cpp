// STATUS: MATCH
// DOES: [Camera] Creates an empty camera record: place and target at zero and an angle of view of 60 degrees.
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Obj {
  Vec3 a;
  Vec3 b;
  int pad_18[3];
  float f24;
  float f28;
  float f2c;
  Obj();
};

// FUNCTION: 008f17f0
Obj::Obj() : a(ZeroVec()), b(ZeroVec()), f24(0.0f), f28(0.0f), f2c(60.0f) {}
