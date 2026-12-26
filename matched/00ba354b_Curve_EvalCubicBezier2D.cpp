// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Works out the point of a cubic Bezier curve in the plane at a time from 0 to 1.
// NAME: XuiBezier_Evaluate_00ba354b
// Cubic Bezier in 2D (Bernstein form), x87 code.
struct Vec2 { float x, y; };

// FUNCTION: 00ba354b
void __stdcall Curve_EvalCubicBezier2D(Vec2* out, const Vec2* p0, const Vec2* p1, const Vec2* p2, const Vec2* p3, float t) {
  float u = 1.0f - t;
  float b0 = u * u * u;
  float b3 = t * t * t;
  double b1 = 3.0 * t * u * u;
  double b2 = 3.0 * t * t * u;
  out->x = p0->x * b0 + p1->x * b1 + p2->x * b2 + p3->x * b3;
  out->y = p0->y * b0 + p1->y * b1 + p2->y * b2 + p3->y * b3;
}
