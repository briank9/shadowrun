// STATUS: MATCH
struct V2 { float x; float y; float Dot(const V2* o); };
// FUNCTION: 008fd3f0
float V2::Dot(const V2* o) {
  float r = o->y * y + o->x * x;
  return r;
}
