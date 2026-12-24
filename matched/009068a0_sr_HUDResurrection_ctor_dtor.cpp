// STATUS: MATCH
// DOES: [HUD] Constructor of the panel with the markers over dead team mates.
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

namespace sr {
struct HUDElement {
  HUDElement(int a);      // 0x79e590
  virtual ~HUDElement();
  char pad_4[0xf0 - 4];
};
struct HUDResurrection : HUDElement {
  Col col;          // +0xf0
  char pad_100[8];
  Vec v0;           // +0x108
  Vec v1;           // +0x118
  Vec v2;           // +0x128
  float field_138;
  double field_140;
  bool flag_148;
  HUDResurrection(int a);
  virtual ~HUDResurrection();
};

// FUNCTION: 009068a0 ??0HUDResurrection@sr@@QAE@H@Z
HUDResurrection::HUDResurrection(int a) : HUDElement(a) {
  field_138 = 0.0f;
  field_140 = 0.0;
  flag_148 = true;
  col = DefCol();
}
}
