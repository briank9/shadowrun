// STATUS: MATCH
// DOES: [Core] Copies 64 bytes from the given record to the object and returns the object.
// 4x4 float matrix assignment: reads all 16 floats, then writes them; returns this.
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Mat44 {
  Vec4 r0, r1, r2, r3;
  Mat44& Assign(const Mat44& o);
};

// FUNCTION: 0061c580
Mat44& Mat44::Assign(const Mat44& o) {
  Vec4 t0(o.r0), t1(o.r1), t2(o.r2), t3(o.r3);
  r0 = t0; r1 = t1; r2 = t2; r3 = t3;
  return *this;
}
