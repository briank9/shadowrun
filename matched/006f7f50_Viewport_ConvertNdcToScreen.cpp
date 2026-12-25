// STATUS: MATCH
// DOES: [Rendering] Turns a point from -1 to 1 into a place on the screen in picture points.
struct Vec2 {
  float x, y;
};
struct Viewport {
  char pad[0x18];
  float width, height;
  Vec2 ConvertNdcToScreen(const Vec2* point);
};

// FUNCTION: 006f7f50
Vec2 Viewport::ConvertNdcToScreen(const Vec2* point) {
  Vec2 out;
  out.x = (float)((point->x + 1.0) * (width * 0.5) + 0.5);
  out.y = (float)(0.5 - ((point->y + 1.0) * (height * 0.5) - height));
  return out;
}
