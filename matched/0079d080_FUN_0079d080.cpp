// STATUS: MATCH
// DOES: [Math] Multiplies this vector of two values with another one, value by value.
struct Vec2 {
  float x, y;
  // FUNCTION: 0079d080
  Vec2* __thiscall MulBy(const Vec2* o);
};
Vec2* Vec2::MulBy(const Vec2* o) {
  x = (float)((double)o->x * (double)x);
  y = (float)((double)o->y * (double)y);
  return this;
}
