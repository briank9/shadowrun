// STATUS: MATCH
// DOES: [Menus] Creates the pause menu with all its fields empty.
// NAME: CSRPauseMenu::CSRPauseMenu
struct PauseBase {
  PauseBase();
  virtual void vf0();
  char pad[0x54];
};

struct Z1 { int v; Z1() : v(0) {} };
struct Z2 { int a, b; Z2() : a(0), b(0) {} };
struct Z10 { int a[10]; Z10() { for (int i = 0; i < 10; i++) a[i] = 0; } };
struct Z5 { int a, b, c, d, e; Z5() : a(0), b(0), c(0), d(0), e(0) {} };
struct ZB10 { int a, b, c, d, e, f, g, h, i, j; ZB10() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; h = 0; i = 0; j = 0; } };
struct ZI10 { int a, b, c, d, e, f, g, h, i, j; ZI10() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0), i(0), j(0) {} };
struct CSRPauseMenu : PauseBase {
  Z1 f58; int f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
  CSRPauseMenu();
  virtual void vf0();
};

// FUNCTION: 0040ff00
CSRPauseMenu::CSRPauseMenu() {
  f5c = 0;
  f60 = 0;
  f64 = 0;
  f68 = 0;
  f6c = 0;
  f70 = 0;
  f74 = 0;
  f78 = 0;
  f7c = 0;
}
