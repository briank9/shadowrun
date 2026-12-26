// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Works out 13 points along a cubic Bezier curve and widens the box around them.
// NAME: XuiBezier_Sample
struct Vec2 { float x, y; };
void __stdcall Curve_EvalCubicBezier2D(Vec2* out, const Vec2* p0, const Vec2* p1, const Vec2* p2, const Vec2* p3, float t);

struct Curve {
  char pad[0x28];
  float minx, miny, maxx, maxy;
  int SampleBounds(Vec2* out, const Vec2* p0, const Vec2* p1, const Vec2* p2, const Vec2* p3);
};

// FUNCTION: 00ba35dc
int Curve::SampleBounds(Vec2* out, const Vec2* p0, const Vec2* p1, const Vec2* p2, const Vec2* p3) {
  float t = 0.0f;
  Vec2* o = out;
  int i = 13;
  do {
    Vec2 r;
    Curve_EvalCubicBezier2D(&r, p0, p1, p2, p3, t);
    *o = r;
    if (r.x < minx) minx = r.x;
    if (r.x > maxx) maxx = r.x;
    if (r.y < miny) miny = r.y;
    if (r.y > maxy) maxy = r.y;
    o++;
    t += 1.0f / 13.0f;
  } while (--i);
  return 0;
}
