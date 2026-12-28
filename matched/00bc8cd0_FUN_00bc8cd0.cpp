// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Sets a sample of a position: position, speed, time step, time and number.
// NAME: PositionSample_Set
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Obj {
  Vec3 a;        // +0x00
  Vec3 b;        // +0x0c
  float f18;     // +0x18
  int pad1c;     // +0x1c
  double d20;    // +0x20
  int i28;       // +0x28
  Obj& Init(double d, float f, const Vec3* p, const Vec3* q, int i);
};

// FUNCTION: 00bc8cd0
Obj& Obj::Init(double d, float f, const Vec3* p, const Vec3* q, int i) {
  a = *p;
  b = *q;
  d20 = d;
  f18 = f;
  i28 = i;
  return *this;
}
