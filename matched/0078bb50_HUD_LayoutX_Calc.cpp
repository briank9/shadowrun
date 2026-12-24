// STATUS: MATCH
// DOES: [HUD] Turns the place of a HUD part from the design layout into a place on the real screen, measured from the centre, from the nearest screen edge or from a free anchor point.
// NAME: sr::HUDWindow::LayoutPoint
struct Point {
  float x, y;
  Point(const Point& p) : x(p.x), y(p.y) {}
  Point(float a, float b) : x(a), y(b) {}
};

struct Display {
  char pad[0x24];
  bool fixedSize;
};

extern Display* g_display;
extern Point g_referenceSize;

struct HUD {
  char pad[0x46c];
  Point origin;
  Point size;
  Point anchor;

  void LayoutX_Calc(const Point& pos, int horizontal, int vertical, Point& out, const Point& scale);
};

// FUNCTION: 0078bb50
void HUD::LayoutX_Calc(const Point& pos, int horizontal, int vertical, Point& out, const Point& scale) {
  Point ref = g_referenceSize;
  Point ratio = scale;
  Point dimensions = size;
  ratio.x /= ref.x;
  ratio.y /= ref.y;
  switch (horizontal) {
    case 0:
      out.x = pos.x * ratio.x + origin.x + dimensions.x * 0.5f;
      break;
    case 1:
      out.x = pos.x * ratio.x + origin.x;
      if (!g_display->fixedSize && out.x > 640.0f)
        out.x += dimensions.x - 1280.0f;
      break;
    case 2:
      out.x = pos.x * ratio.x * ref.x + anchor.x;
      break;
  }
  switch (vertical) {
    case 0:
      out.y = pos.y * ratio.y + origin.y + dimensions.y * 0.5f;
      break;
    case 1:
      out.y = pos.y * ratio.y + origin.y;
      if (!g_display->fixedSize && out.y > 360.0f)
        out.y += dimensions.y - 720.0f;
      break;
    case 2:
      out.y = pos.y * ratio.y + anchor.y;
      break;
  }
}
