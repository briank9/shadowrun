// STATUS: MATCH
// DOES: [Math] Stores the opposite rotation of a quaternion: turns the signs of the first three numbers over.
// Havok: this = negated copy of *src (x,y,z negated via -0.0 subss; w copied).
struct hkVec4Neg {
  float x, y, z, w;
  void SetNegated(const hkVec4Neg* src);
};

// FUNCTION: 00614cf0
void hkVec4Neg::SetNegated(const hkVec4Neg* src) {
  x = -src->x;
  y = -src->y;
  z = -src->z;
  w = src->w;
}
