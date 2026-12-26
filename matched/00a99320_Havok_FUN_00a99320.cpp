// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Math] Works out the cross product of two vectors.
// NAME: Float4_Cross_00a99320
struct V3 { float x, y, z; };
struct V4 {
  float x, y, z, w;
  // FUNCTION: 00a99320
  void __thiscall Cross(const V3* a, const V3* b);
};
void V4::Cross(const V3* a, const V3* b) {
  x = a->y * b->z - a->z * b->y;
  y = a->z * b->x - a->x * b->z;
  z = a->x * b->y - a->y * b->x;
  w = 0.0f;
}
