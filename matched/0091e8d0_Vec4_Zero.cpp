// STATUS: MATCH
// DOES: [HUD] Sets the floats at offsets 0xc, 8, 4 and 0 of the object to zero and returns the object.
// Thiscall: zeroes four floats (x,y,z,w) of a Vec4 and returns this.
struct Vec4 {
  float x, y, z, w;
  Vec4* Zero();
};

// FUNCTION: 0091e8d0
Vec4* Vec4::Zero() {
  x = y = z = w = 0.0f;
  return this;
}
