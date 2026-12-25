// STATUS: MATCH
// DOES: [HUD] Stores two opposite corners of a window and calculates the other two corners.
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec2 { float x, y; };
struct Rect {
  char pad_0[0x46c];
  Vec2 p0;
  Vec2 size;
  Vec2 p1;
  Vec2 center;
  void SetFromCorners(const Vec2* a, const Vec2* b);
};

// FUNCTION: 0078ba90
void Rect::SetFromCorners(const Vec2* a, const Vec2* b) {
  p0 = *a;
  p1 = *b;
  size.x = p1.x - p0.x;
  size.y = p1.y - p0.y;
  center.x = size.x * 0.5 + p0.x;
  center.y = size.y * 0.5 + p0.y;
}
