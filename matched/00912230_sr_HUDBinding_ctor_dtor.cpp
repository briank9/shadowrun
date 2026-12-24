// STATUS: MATCH
// DOES: [HUD] Constructor of the selection wheel for magic, tech and items: closed, first level, nothing chosen.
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
inline const Col& DefCol() { static Col c(1.0f, 1.0f, 1.0f, 1.0f); return c; }

extern const float g_zero;                         // 0xf1b18c
struct Vec2 {
  float x, y;
  Vec2() {}
  Vec2(float a, float b) : x(a), y(b) {}
};
inline const Vec2& Zero2() { static Vec2 v(g_zero, g_zero); return v; }

struct Ptr { void* p; Ptr() : p(0) {} ~Ptr(); };

namespace sr {
struct HUDElement {
  HUDElement(int a);      // 0x79e590
  virtual ~HUDElement();
  char pad_4[0xc - 4];
  bool enabled;
  char pad_d[0xb0 - 0xd];
};
struct HUDBinding : HUDElement {
  int menu, slot;
  double timer;
  bool flag_c0;
  char pad_c1[2];
  bool flag_c3;
  float progress;
  double timer_c8;
  char pad_d0[0xec - 0xd0];
  Vec vec_ec;
  char pad_fc[8];
  Vec vec_104, vec_114;
  char pad_124[8];
  Vec vec_12c;
  char pad_13c[8];
  Vec vec_144;
  char pad_154[0x168 - 0x154];
  Vec vec_168;
  char pad_178[0x18c - 0x178];
  Vec vec_18c, vec_19c, vec_1ac, vec_1bc;
  char pad_1cc[0x218 - 0x1cc];
  Vec vec_218, vec_228, vec_238;
  Vec2 pos_248;
  Vec vec_250;
  Vec2 pos_260;
  int field_268, field_26c;
  Ptr p270, p274, p278, p27c, p280, p284, p288;
  int f28c;
  Ptr p290, p294, p298;
  Ptr p29c;
  Col col_2a0, col_2b0, col_2c0;
  HUDBinding(int a);
  virtual ~HUDBinding();
};

// FUNCTION: 00912230 ??0HUDBinding@sr@@QAE@H@Z
HUDBinding::HUDBinding(int a) : HUDElement(a) {
  timer = 0.0;
  timer_c8 = 0.0;
  menu = 0;
  slot = -1;
  enabled = false;
  flag_c3 = false;
  progress = 0.0f;
  pos_248 = Zero2();
  pos_260 = Zero2();
  field_268 = 0;
  field_26c = 0;
  flag_c0 = false;
  col_2a0 = DefCol();
  col_2b0 = DefCol();
  col_2c0 = DefCol();
}
}
