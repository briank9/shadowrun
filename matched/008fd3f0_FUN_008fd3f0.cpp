// STATUS: MATCH
// DOES: [Core] Returns the sum of the float at offset 4 of the given record times the float at offset 4 of the object and the first float of the given record times the first float of the object.
struct V2 { float x; float y; float Dot(const V2* o); };
// FUNCTION: 008fd3f0
float V2::Dot(const V2* o) {
  float r = o->y * y + o->x * x;
  return r;
}
