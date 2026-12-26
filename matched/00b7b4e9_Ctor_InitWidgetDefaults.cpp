// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Constructor of the data of a figure: no points, standard stroke and fill, scale 1.
// NAME: XuiFigure_ctor
struct Layout {
  char data[0x8c];
  Layout();
};
struct Config {
  char data[20];
  Config();
};
struct Vec2 {
  float x, y;
  Vec2() {}
  Vec2(float x, float y) : x(x), y(y) {}
};
struct Widget {
  int field0, a, b, c;
  Widget* owner;
  Layout layout;
  Config config;
  float x1, y1, x2, y2;
  int flags, enabled;
  Vec2 scale;
  Widget();
};

// FUNCTION: 00b7b4e9
Widget::Widget() : a(0), b(0), c(0), owner(0) {
  x1 = y1 = 0.0f;
  x2 = y2 = 0.0f;
  flags = 0;
  enabled = 1;
  owner = this;
  scale = Vec2(1.0f, 1.0f);
}
