// STATUS: MATCH
// DOES: [Camera] Switches the free debug camera between its two remembered positions.
// NAME: sr::FlyGhost::SwapView
// sr::FlyGhost::vf04 - toggles a flag and swaps two 6-float blocks (+0x14 / +0x34)
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Seg { Vec3 a, b; };

struct FlyGhost {
  char pad_0[0x14];
  Seg cur;        // +0x14
  float t;        // +0x2c
  char pad_30[4];
  Seg prev;       // +0x34
  char pad_4c[0x88 - 0x4c];
  bool flip;      // +0x88
  void vf04();
};

// FUNCTION: 007c0a80
void FlyGhost::vf04() {
  flip = !flip;
  Vec3 ta = prev.a;
  Vec3 tb = prev.b;
  prev.a = cur.a;
  prev.b = cur.b;
  cur.a = ta;
  cur.b = tb;
  t = 0.0f;
}
