// STATUS: MATCH
// DOES: [HUD] Constructor of the essence bar: start values for sizes, colours and times.
struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() { Buy(0); }
  static void Xlen();
  bool Buy(unsigned n) {
    first = 0; last = 0; end = 0;
    if (n == 0) return false;
    Xlen();
    return true;
  }
  ~Vec();
};

struct Col {
  float r, g, b, a;
  Col() {}
  Col(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
  Col& operator=(const Col& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
inline const Col& DefCol() { static Col c(1.0f, 0.0f, 0.0f, 1.0f); return c; }

extern const float g_zero;                         // 0xf1b18c
struct Vec2 {
  float x, y;
  Vec2() {}
  Vec2(float a, float b) : x(a), y(b) {}
};
inline const Vec2& Zero2() { static Vec2 v(g_zero, g_zero); return v; }

struct Ptr { void* p; Ptr() : p(0) {} };

namespace sr {
struct HUDElement {
  HUDElement(int a);      // 0x79e590
  virtual ~HUDElement();
  char pad_4[0xb0 - 4];
};
struct HUDEssence : HUDElement {
  int fb0, fb4, fb8, fbc, fc0;                     // +0xb0
  Vec2 vc4;                                        // +0xc4
  float fcc, fd0, fd4;                             // +0xcc
  Vec2 vd8;                                        // +0xd8
  Vec2 ve0;                                        // +0xe0
  float fe8, fec, ff0;                             // +0xe8
  char pad_f4[0x100 - 0xf4];
  Col col;                                         // +0x100
  Ptr p110;                                        // +0x110
  char pad_114[0x120 - 0x114];
  int f120;                                        // +0x120
  Vec v0, v1, v2, v3, v4, v5, v6, v7;               // +0x124
  HUDEssence(int a);
  virtual ~HUDEssence();
};

// FUNCTION: 00936140 ??0HUDEssence@sr@@QAE@H@Z
HUDEssence::HUDEssence(int a) : HUDElement(a) {
  fb0 = 0; fb4 = 0; fb8 = 0; fbc = 0; fc0 = 0;
  vc4 = Zero2();
  fcc = 0.0f; fd0 = 0.0f; fd4 = 0.0f;
  fe8 = 0.1f;
  fec = 0.25f;
  ff0 = 0.75f;
  col = DefCol();
  f120 = 0;
  vd8 = Zero2();
  ve0 = Zero2();
}
}
