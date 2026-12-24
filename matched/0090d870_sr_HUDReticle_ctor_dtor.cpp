// STATUS: MATCH
// DOES: [HUD] Constructor of the crosshair: start values for colours, widths and distances.
struct Col {
  float r, g, b, a;
  Col() {}
  Col(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
  Col& operator=(const Col& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
inline const Col& Blue() { static Col c(0.0f, 0.0f, 1.0f, 1.0f); return c; }
inline const Col& Red() { static Col c(1.0f, 0.0f, 0.0f, 1.0f); return c; }

namespace sr {
struct HUDElement {
  HUDElement(int a);                  // 0x79e590
  virtual ~HUDElement();
  char pad4[0xb0 - 4];
};

struct HUDReticle : HUDElement {
  char padb0[0x100 - 0xb0];
  int state;
  char pad104[0x118 - 0x104];
  int i118, i11c;
  char pad120[8];
  bool flag128, flag129;
  char pad12a[6];
  int i130, i134, i138, i13c;
  int i140, i144, i148, i14c, i150;
  char pad154[0xc];
  Col c160;
  float f170, f174, f178, f17c, f180, f184;
  char pad188[8];
  Col c190;
  float f1a0, f1a4;
  char pad1a8[8];
  Col c1b0;
  float f1c0, f1c4, f1c8, f1cc, f1d0, f1d4, f1d8, f1dc;
  Col c1e0, c1f0, c200, c210;
  int i220, i224;
  volatile int i228;
  float f22c;
  double t230;
  int i238;

  HUDReticle(int a);
  virtual ~HUDReticle();
};

// FUNCTION: 0090d870
HUDReticle::HUDReticle(int a) : HUDElement(a),
    i118(0), i11c(0), i130(0), i134(0), i13c(0),
    i140(0), i144(0), i148(0), i14c(0), i150(0),
    i220(0), i224(0), i238(0) {
  i228 = 0;
  f22c = 0.0f;
  t230 = 0.0;
  state = 0;
  c160 = Blue();
  f1c0 = 32.0f;
  f1c4 = 128.0f;
  f1c8 = 6.0f;
  f1cc = 3.0f;
  f1d0 = 35.0f;
  f1d4 = 60.0f;
  f1d8 = 1.0f;
  c1e0 = Red();
  c1e0.a = 0.0f;
  c1f0 = Red();
  c200 = Red();
  c200.a = 0.3f;
  f170 = 5.0f;
  f174 = 4.0f;
  f178 = 2.0f;
  f17c = 20.0f;
  f180 = 50.0f;
  f184 = 75.0f;
  c190 = Blue();
  flag128 = false;
  flag129 = false;
  c1b0 = Blue();
  c1b0.a = 0.5f;
  f1a0 = 150.0f;
  f1a4 = 150.0f;
  c210 = Red();
}
}
