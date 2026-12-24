// STATUS: MATCH
// DOES: [Effects] Clears one tracer or beam line.
// NAME: sr::SegmentSet::ClearSegment
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Record {
  float f0;
  Vec3 a;
  Vec3 b;
  int f1c;
  int f20;
  int f24;
  int f28;
};

struct Obj {
  char pad[0xf8];
  Record* recs;
  void ResetRecord(int i);
};

// FUNCTION: 008862c0
void Obj::ResetRecord(int i) {
  Record* r = &recs[i];
  r->a = Zero();
  r->b = Zero();
  r->f20 = 0;
  r->f1c = 0;
  r->f0 = 0.0f;
  r->f24 = -1;
  r->f28 = -1;
}
