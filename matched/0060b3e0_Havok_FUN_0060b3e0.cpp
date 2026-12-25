// STATUS: MATCH
// DOES: [Math] Takes the smaller value of two vectors for each of the four values.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct V4 {
  float x, y, z, w;
  void Min(const V4& a, const V4& b);
};
// FUNCTION: 0060b3e0
void V4::Min(const V4& a, const V4& b) {
  x = ((double)a.x < (double)b.x) ? a.x : b.x;
  y = ((double)a.y < (double)b.y) ? a.y : b.y;
  z = ((double)a.z < (double)b.z) ? a.z : b.z;
  w = ((double)a.w < (double)b.w) ? a.w : b.w;
}
