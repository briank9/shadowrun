// STATUS: MATCH
// DOES: [Core] Returns the sum of the float at offset 4 of the object times the float at offset 4 of the object and the first float of the object times the first float of the object.
struct Vec2_008fd410 {
  float x; float y;
  // FUNCTION: 008fd410
  float LengthSquared() const;
};
float Vec2_008fd410::LengthSquared() const {
  float r = x * x + y * y;
  return r;
}
