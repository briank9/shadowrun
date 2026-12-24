// STATUS: MATCH
// DOES: [HUD] Constructor of the health bar: green, yellow and red, with the warning limits at one half and one quarter.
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

struct WString { wchar_t* p; WString() : p(0) {} ~WString(); };

inline const Col& Green() { static Col c(0.0f, 1.0f, 0.0f, 1.0f); return c; }
inline const Col& Red() { static Col c(1.0f, 0.0f, 0.0f, 1.0f); return c; }
inline const Col& Yellow() { static Col c(1.0f, 1.0f, 0.0f, 1.0f); return c; }
inline const Col& WarningRed() { static Col c(1.0f, 0.0f, 0.0f, 1.0f); return c; }

namespace sr {
struct HUDElement {
  HUDElement(int a);      // 0x79e590
  virtual ~HUDElement();
  char pad_4[0xc - 4];
  bool enabled;
  char pad_d[0xb0 - 0xd];
};

struct HUDHealth : HUDElement {
  Col full, empty, low;
  char pad_e0[0xc];
  int field_ec;
  char pad_f0[8];
  Vec2 pos, size;
  Vec v108, v118, v128;
  char pad_138[8];
  Col c140;
  float f150, f154, f158;
  WString s15c;
  Col c160;
  float f170, f174, f178;
  WString s17c;
  Col c180;
  float f190, f194, f198;
  float f19c, f1a0;
  HUDHealth(int a);
  virtual ~HUDHealth();
};

// FUNCTION: 00937b50
HUDHealth::HUDHealth(int a) : HUDElement(a), field_ec(0) {
  full = Green();
  empty = Red();
  low = Yellow();
  f19c = 0.25f;
  f1a0 = 0.5f;
  pos = Zero2();
  size = Zero2();
  f150 = 0.5f;
  f154 = 0.5f;
  f158 = 0.5f;
  c140 = DefCol();
  f170 = 1.0f;
  f174 = 1.0f;
  f178 = 1.0f;
  c160 = DefCol();
  f190 = 0.25f;
  f194 = 0.25f;
  f198 = 0.25f;
  c180 = WarningRed();
}
}
