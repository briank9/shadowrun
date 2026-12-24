// STATUS: MATCH
// DOES: [HUD] Constructor of the match panel (clock, score and game mode messages): no message, red warning colours, messages stay 5 seconds and fade in 1.
struct Col {
  float r, g, b, a;
  Col() {}
  Col(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
  Col& operator=(const Col& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
inline const Col& DefCol() { static Col c(1.0f, 1.0f, 1.0f, 1.0f); return c; }
inline const Col& Red() { static Col c(1.0f, 0.0f, 0.0f, 1.0f); return c; }
inline const Col& WarningRed() { static Col c(1.0f, 0.0f, 0.0f, 1.0f); return c; }

struct WString {
  wchar_t* p;
  WString() : p(0) {}
  ~WString();
  WString& operator=(const wchar_t*);  // 0x467860
};
struct Label { wchar_t* p; Label(); ~Label(); };

namespace sr {
struct HUDElement {
  HUDElement(int a);                  // 0x79e590
  virtual ~HUDElement();
  char pad4[0xb0 - 4];
};
struct HUDGameType : HUDElement {
  Col cb0;
  double tc0, tc8, td0;
  float fd8;
  char paddc[4];
  Col ce0, cf0, c100, c110;
  float f120;
  double t128, t130;
  char pad138[8];
  Col c140;
  char pad150[0x1e0 - 0x150];
  Col c1e0;
  float f1f0, f1f4, f1f8;
  char pad1fc[0x214 - 0x1fc];
  Label labels[4];
  char pad224[0x2d8 - 0x224];
  int state;
  WString s2dc;
  double timestamp;
  WString s2e8;
  int value;
  float f2f0;
  int f2f4;
  bool active, visible;
  WString s2fc;
  HUDGameType(int a);
  virtual ~HUDGameType();
};

// FUNCTION: 00902960
HUDGameType::HUDGameType(int a) : HUDElement(a) {
  state = -1;
  visible = false;
  timestamp = -1.0;
  s2e8 = L"";
  f1f0 = 0.5f;
  f1f4 = 2.0f;
  value = 0;
  f2f0 = 0.0f;
  active = false;
  f1f8 = 1.0f;
  c1e0 = DefCol();
  cb0 = Red();
  tc0 = 5.0;
  tc8 = 1.0;
  td0 = -6.0;
  ce0 = Red();
  cf0 = DefCol();
  fd8 = 1.0f;
  c100 = Red();
  c110 = DefCol();
  f120 = 1.0f;
  c140 = WarningRed();
  t128 = 5.0;
  t130 = 1.0;
}
}
